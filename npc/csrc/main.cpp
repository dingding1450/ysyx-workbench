#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop.h"

extern "C" uint32_t pmem_write(uint32_t addr,uint32_t wdata);
extern "C" void pmem_init();
extern "C" uint32_t pmem_read(uint32_t addr);
extern "C" long load_img(const char *img_file);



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
  tfp->dump(contextp->time());//函数将当前仿真时间点的所有信号值写入波形文件
  // 这样我们就可以在仿真后通过波形查看器（如GTKWave）查看信号的变化。
}
void sim_init(){
  contextp = new VerilatedContext;
  tfp = new VerilatedVcdC;
  top = new Vtop;
  contextp->traceEverOn(true);
  top->trace(tfp, 0);
  tfp->open("dump.vcd");
}

void sim_exit(){
  step_and_dump_wave();
  tfp->close();
}


extern "C" void exit_erbreak(){  
    printf("pc==erbreak");
    sim_exit();
    exit(0);
}

int main(int argc,char *argv[]) {

   pmem_init();
   if(argc < 2){
	   printf("Usage: %s <image>\n", argv[0]);
       return 1; 
   }
   load_img(argv[1]);//还需要添加makefile(要不搞一个识别的功能)
   printf("[load_img] loaded  bytes from %s\n",argv[1]);

  sim_init();
    //top->rom_pc = 0x80000000;
   top->rst = 1;
   top->clk = 0; step_and_dump_wave(); // 先打一拍低电平
   top->clk = 1; step_and_dump_wave(); // 上升沿时 rst=1，pc_i 被复位到 0x80000000
   top->rst = 0; // 取消复位
   printf("起始的pc = 0x%08x\n",top->rom_pc); 
   while(1){

	printf("[DEBUG] rom_pc = 0x%08x rom_data_id = 0x%08x\n", top->rom_pc, top->rom_data_id); 
   top->rom_data_id= pmem_read( top->rom_pc);step_and_dump_wave();
//    if(top->rom_pc == 0x8000002c){
// 	  printf("[DEBUG] rom_pc = 0x%08x rom_data_id = 0x%08x\n", top->rom_pc, top->rom_data_id);
// 	  exit(1);
//    }
   //printf("2:[DEBUG] rom_pc = 0x%08x rom_data_id = 0x%08x\n", top->rom_pc, top->rom_data_id);
   top->clk = 1; step_and_dump_wave();
   top->clk = 0; step_and_dump_wave();
   if(top->rom_pc == 0x80000014){
	  printf("[DEBUG] rom_pc = 0x%08x rom_data_id = 0x%08x\n", top->rom_pc, top->rom_data_id);
	  //exit(1);
   }
  
   }
  sim_exit();
}

//   top->rom_pc = 0x80000000;top->rom_data_id = 0b00000000001000010000001000010011;step_and_dump_wave();
    
  //   top->clk = 0;step_and_dump_wave();
    
  //   top-> clk = 1;step_and_dump_wave();
  //   top-> clk = 0; step_and_dump_wave();

  // // 第二条指令: addi x5, x4, 2
  //   //top->rom_pc = 0x80000004;
  //   top->rom_data_id =  0x00320293;step_and_dump_wave();
  //   top->clk = 1; step_and_dump_wave();
  //   top->clk = 0; step_and_dump_wave();

  //   top->rom_data_id = 0x00100073;step_and_dump_wave();
  //   top->clk = 1; step_and_dump_wave();
  //   top->clk = 0; step_and_dump_wave();



  //    if(top->rom_pc == 0x80000004){
//      printf("rom_data_id = 0x%08x\n",top->rom_data_id);
//    }
//     if(top->rom_pc == 0x80000008){
//      printf("rom_data_id = 0x%08x\n",top->rom_data_id);
//    }
//     if(top->rom_pc == 0x8000000c){
//      printf("rom_data_id = 0x%08x\n",top->rom_data_id);
//    }
//     if(top->rom_pc == 0x80000010){
//      printf("rom_data_id = 0x%08x\n",top->rom_data_id);
//    }
//    if(top->rom_pc == 0x80000014) {
//     printf("Simulation exit at pc=0x%08x\n", top->rom_pc);
//    // sim_exit();
// }
//    printf("[DEBUG] rom_pc = 0x%08x\n", top->rom_pc);
//    printf("[DEBUG] rom_data_id = 0x%08x\n", top->rom_data_id);