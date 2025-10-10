#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop.h"
#include "mylog.h"
#include "Vtop__Dpi.h"
#include "svdpi.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include "disasm.h"
#include "ftrace/ftrace.h"
#include <dlfcn.h>
#include "dpi.h"

static svScope gpr_scope;//把得到的位置存储在我的位置
void init_dpi_scope() {
  // 这里的名字要改成你的 regfile 在顶层里的层次名
  gpr_scope = svGetScopeFromName("TOP.top.u_regfile");//得到我要操作的位置
  if (!gpr_scope) {
    printf("ERROR: Cannot find regfile scope!\n");
  }
}


VerilatedContext* contextp = NULL;
VerilatedVcdC* tfp = NULL;

static Vtop* top;
/*top->eval()：
这是 Verilator 仿真的核心函数
执行硬件描述语言（如 SystemVerilog）中的组合逻辑计算
当时钟边沿触发时，更新时序逻辑（寄存器/状态）
相当于真实硬件中一个时钟周期的逻辑计算
波形记录流程：
eval() 计算当前信号状态
timeInc(1) 推进仿真时间
dump() 记录此刻所有信号值
→ 形成波形文件中一个时间点的数据快照
*/
void step_and_dump_wave(){
  top->eval();//核心操作：执行硬件模块的组合逻辑和时序逻辑计算
  //eval()`就是让硬件模型根据当前的输入信号，计算出所有内部信号和输出信号的值
  contextp->timeInc(1);
  //tfp->dump(contextp->time());//函数将当前仿真时间点的所有信号值写入波形文件
  // 这样我们就可以在仿真后通过波形查看器（如GTKWave）查看信号的变化。
}
void sim_init(){
  contextp = new VerilatedContext;
  //tfp = new VerilatedVcdC;
  top = new Vtop;
//   contextp->traceEverOn(true);
//   top->trace(tfp, 0);
  //tfp->open("dump.vcd"); 目前因为要跑程序，波形文件太大了，因此想取消掉自己的生成波形文件
}

void sim_exit(){
  step_and_dump_wave();
  //tfp->close();
}

// //实现那个扫描内存
// void memcopy(){
// 	char i[10];
// 	printf("这里为扫描内存请输入：");
// 	if(scanf("%9s",i) != 1 ){
// 		printf("实现扫描内存的时候的错误");
// 	}else{
// 		if(strcmp(i,"x" ) == 0){
//            int count = 0;
// 		   if(scanf("%d",&count) != 1){
//               printf("扫描内存的返回值错误");
// 		   }
//           for(int j = 0;j<count;j++){
// 			top->rom_data_id = pmem_read(0x80000000+j*4);
// 			printf("rom_pc = 0x%08x\t   inst_id = 0x%08x\t\n",top->rom_pc+j*4,top->rom_data_id);
// 		  }
// 		}else{

//          printf("进行下一步\n");
// 		}
// 	}
// }

//现在是sv->main.cpp,需要判断这个
extern "C" int gpr(int index);
void isa_display(){
   const char *regs[] = {
  "$0", "ra", "sp", "gp", "tp", "t0", "t1", "t2",
  "s0", "s1", "a0", "a1", "a2", "a3", "a4", "a5",
  "a6", "a7", "s2", "s3", "s4", "s5", "s6", "s7",
  "s8", "s9", "s10", "s11", "t3", "t4", "t5", "t6"
};//借用nemu字符串变量，类型为const char *类型
	 svSetScope(gpr_scope);//操作使用我的svscope
	 printf("打印寄存器的值\n");
	 for(int i = 0;i<32;i++){
		printf("%s \t 0x%08x\t\n",regs[i], gpr(i));
		step_and_dump_wave();
	 }
}



extern "C" void exit_erbreak(){
    printf("pc==erbreak\n");
	//Log(" NPC : pc = 0x%08x  inst_id = 0x%08x " , top->rom_pc,top->rom_data_id);
     isa_display();
	sim_exit();
    exit(0);
}

//我来实现一下difftest放在我的main.cpp文件中

void (*ref_difftest_memcpy)(uint32_t addr, void *buf, size_t n, bool direction) = NULL;
void (*ref_difftest_regcpy)(void *dut, bool direction) = NULL;
void (*ref_difftest_exec)(uint64_t n) = NULL;

typedef struct{
   //uint32_t pc;
   uint32_t gpr[32];
   int32_t pc;
}cpu_state;

static cpu_state cpu_npc;
//我在搞个dpi-c调用pc的值
static svScope pc_scope;//把得到的位置存储在我的位置
void init_dpi_scope_pc() {
  // 这里的名字要改成你的 regfile 在顶层里的层次名
  pc_scope = svGetScopeFromName("TOP.top.u_pc");//得到我要操作的位置
  if (!pc_scope) {
    printf("ERROR: Cannot find regfile scope!\n");

}
}
extern "C" int get_pc();//调用，从sv调用
void sync_npc_cpu() {
	svSetScope(gpr_scope);//关于这个的句柄要确定好作用域用的时候用，要与下面的分开
	// svSetScope(pc_scope);
    for(int i = 0; i < 32; i++){
       cpu_npc.gpr[i] = gpr(i);
    }

	svSetScope(pc_scope);
	cpu_npc.pc = get_pc();


}
void init_difftest(const char *ref_so_file){
	void *handle;
    handle = dlopen(ref_so_file, RTLD_LAZY);
    assert(handle);
	//void (*) (参数列表) 表示 指向某种函数的指针
    ref_difftest_memcpy = (void (*)(uint32_t,void*,size_t,bool))dlsym(handle, "difftest_memcpy");
    assert(ref_difftest_memcpy);

    ref_difftest_regcpy = (void (*) (void *,bool))dlsym(handle, "difftest_regcpy");
    assert(ref_difftest_regcpy);

    ref_difftest_exec = (void (*)(uint64_t))dlsym(handle, "difftest_exec");
    assert(ref_difftest_exec);
   //初始化
    void (*ref_difftest_init)(int) = (void(*)(int))dlsym(handle, "difftest_init");
    assert(ref_difftest_init);
    ref_difftest_init(0);

}
static bool is_first_cycle = true;
static inline void npc_single_cycle() {
    //top->rom_data_id = pmem_read(top->rom_pc);
    top->clk = 1; step_and_dump_wave();   // ↑
    top->clk = 0; step_and_dump_wave();   // ↓

	     if (is_first_cycle) {
        // 第一次额外补一个周期，确保 valid 真正生效
        top->clk = 1; step_and_dump_wave();
        top->clk = 0; step_and_dump_wave();
        is_first_cycle = false;
    }
}
void difftest_step(){
      sync_npc_cpu();

	  ref_difftest_regcpy(&cpu_npc, false);//npc->nemu （这里面是从存在一个大坑，npc传给nemu是个结构体包含pc和gpr）
	  ref_difftest_exec(1);//之后在进行跑nemu
	  npc_single_cycle();//跑npc这样的换也不会造成nemu多跑了一拍
	  sync_npc_cpu();//再次进行



	cpu_state nemu_npc;
	ref_difftest_regcpy(&nemu_npc,true);//nemu->npc


	for(int i =0;i<32;i++){
			svSetScope(gpr_scope);
		if(cpu_npc.gpr[i] != nemu_npc.gpr[i]){
			printf("差分测试 寄存器error\n NPC= 0x%08x\n, NEMU = 0x%08x\n",cpu_npc.gpr[i],nemu_npc.gpr[i]);
			exit(1);
		}
		if(cpu_npc.pc !=nemu_npc.pc){
			printf("差分测试:%d PC值error\n NPC_PC= 0x%08x\n NEMU_PC = 0x%08x\n",i+1,cpu_npc.pc,nemu_npc.pc);
			exit(1);
			//continue;
		}
	}
}


void c_run(){
	   while(1){
      // difftest_step();
	//     char buf[120];
	// 	uint32_t inst_val = pmem_read(top->rom_pc);
	//     disassemble(buf,sizeof(buf), top->rom_pc, (uint8_t *)& inst_val , 4);
	//    // printf("rom_pc = 0x%08x\t   inst_id = 0x%08x\t 反汇编的结果：%s\n",top->rom_pc,inst_val,buf);
	//    //top->rom_data_id= pmem_read( top->rom_pc);ftrace_check(top->rom_pc, top->rom_pc + 4, top->rom_data_id); step_and_dump_wave();
       top->clk = 1; step_and_dump_wave();
       top->clk = 0; step_and_dump_wave();


}
}
void c_run_1(){//再度摘开
        char buf[120];
		uint32_t inst_val = pmem_read(top->rom_pc);
	    disassemble(buf,sizeof(buf), top->rom_pc, (uint8_t *)& inst_val , 4);
	    printf("rom_pc = 0x%08x\t   inst_id = 0x%08x\t 反汇编的结果：%s\n",top->rom_pc,inst_val,buf);
		//ftrace_check(top->rom_pc, top->rom_pc + 4, top->rom_data_id);

       top->clk = 1; step_and_dump_wave();
       top->clk = 0; step_and_dump_wave();
}


void strcmp_si_1(){//把这个原先单独运行的摘开，进行解耦
		//difftest_step();
		printf("是否打印寄存器的值：");
		int j = 0;
		if(scanf("%d",&j) == 1 && j == 2){
			isa_display();
		}
       //top->rom_data_id= pmem_read( top->rom_pc);step_and_dump_wave();
       c_run_1();
      // printf("rom_pc = 0x%08x\t   inst_id = 0x%08x\t\n",top->rom_pc,top->rom_data_id);

}
void c_memcopy(){
	int j = 0;
    uint32_t rom_memcopy_data_id = 0;
    printf("扫描内存的数字:");
	scanf("%d",&j);
	for(int n = 0;n<j;n++){
		rom_memcopy_data_id = pmem_read(0x80000000+j*4);
		printf("rom_pc = 0x%08x\t inst_id = 0x%08x\t\n",top->rom_pc+j*4,rom_memcopy_data_id);
	}
}

int main(int argc,char *argv[]) {

   pmem_init();
   init_disasm();
   if(argc < 3){
	   printf("Usage: %s <image>\n", argv[0]);
       return 1;
   }


   long img_size = load_img(argv[1]);//获取大小

    ftrace_load_elf(argv[2]);
	printf("[load_img] loaded  bytes from %s\n",argv[1]);
   //init_dpi_scope();
   sim_init();
  //dpi-c,这个是进行sv->c,先初始化好
   init_dpi_scope();
   init_dpi_scope_pc() ;

//    init_difftest("/home/ding/ysyx-workbench/nemu/build/riscv32-nemu-interpreter-so");
//    ref_difftest_memcpy(0x80000000,guest_to_host(0x80000000),img_size,false);//npc->nemu
//    ref_difftest_regcpy(&cpu_npc ,false);

   //top->rom_pc = 0x80000000;
   top->rst = 1;
    printf("1:[DPI] Illegal read @ 0x%08x\n", top->rom_pc);
   top->clk = 0; step_and_dump_wave(); // 先打一拍低电平
   top->clk = 1;step_and_dump_wave(); //上升沿
   printf("2:[DPI] Illegal read @ 0x%08x\n", top->rom_pc);
   top->rst = 0; // 取消复位

    printf("3:[DPI] Illegal read @ 0x%08x\n", top->rom_pc);

   printf("起始的pc = 0x%08x\n",top->rom_pc);

    //isa_display();
   //printf("起始的pc = 0x%08x\n",top->rom_pc);
   //memcopy();//这个是内存

   //开始进行
   while(1){
  char str[10] ;
  printf("***请输入你是要的运行模式***(NPC)----->");
  if(scanf("%9s",str) != 1){
	printf("在114行scanf没有返回值,报错");
  }

  if(strcmp(str,"si") == 0){
//   while(1){
	int i = 0;
	printf("请输入数字= ");
	// if(scanf("%d",&i) != 1){
    //    printf("在单步执行后sacnf的返回值出现错误");
	// }
	scanf("%d",&i);
	if(i == 1){
      strcmp_si_1();
	}else if(i>0){
	  for(int n = 0;n<i;n++){
		c_run_1();
	  }
	}else{
		printf("Please input again\n");
		//清空缓存区
		 int ch;
		 while ((ch = getchar()) != '\n' && ch != EOF);
        //不停地使用getchar()获取缓冲中字符，直到获取的c是“\n”或文件结尾符EOF为止
		}

   continue;
  //}

  }
  if(strcmp(str,"q") == 0){
	printf("退出NPC程序\n");
	exit(1);
  }
  if(strcmp(str, "disp")==0){
    isa_display();
	continue;
  }
  if(strcmp(str,"x")==0){
	c_memcopy();
	continue;
  }
  if(strcmp(str,"c") == 0){
	  printf("NPC进行全部运行模式\n");
      c_run();


  sim_exit();
}
}
}







