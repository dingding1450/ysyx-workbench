#include <stdio.h>
#include <elf.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

//设置一个结构体方便快速查找；包括后续jal 的指令跳到的时候也只需要看他的在哪个范围内
#define MAX_FUNCS 256
typedef struct {
  uint32_t start;
  uint32_t end;
  char name[64];
}FuncInfo;

static FuncInfo funcs[MAX_FUNCS];
static int func_cnt = 0;
static int depth = 0;
//load_symtab() 生成 funcs[] 映射
void load_symtab(FILE *fp,Elf32_Ehdr *eh){
  //与list几乎一样，先读节表头
   Elf32_Shdr *sh = (Elf32_Shdr *)malloc(eh->e_shentsize*eh->e_shnum);//每个节区的字节数*节区的个数得到总内存
   fseek(fp,eh->e_shoff,SEEK_SET);
   if(fread(sh,eh->e_shentsize,eh->e_shnum,fp)== 0){
     exit(1);
   }
//    size_t got = fread(sh,eh->e_shentsize,eh->e_shnum,fp);
//    if(got != eh->e_shnum){
//       exit(1);
//    }

   //2. 找 .symtab 和·.strtab 的节索引
  int sym_idx = -1, str_idx = -1;
  for(int i = 0;i<eh->e_shnum;i++){
    if(sh[i].sh_type == SHT_SYMTAB){
      sym_idx = i;//找到索引的位置
    }else if(sh[i].sh_type == SHT_STRTAB && i != eh->e_shstrndx){
      str_idx = i;//排除shstrtab
    }
  }
  if(sym_idx<0 || str_idx<0){
    printf("no sy or str\n");
    exit(1);
  }
  //把刚才的直接存进去，不用来回掉用
  Elf32_Shdr symhdr = sh[sym_idx];
  Elf32_Shdr strhdr = sh[str_idx];

 //分配内存，一个是sy,一个是str
  char *strtab = (char *)malloc(strhdr.sh_size);
  fseek(fp,strhdr.sh_offset,SEEK_SET);
  if(fread(strtab,1,strhdr.sh_size,fp)==0){
    exit(1);
  }

  Elf32_Sym *symtab = (Elf32_Sym *)malloc(symhdr.sh_size);
  fseek(fp, symhdr.sh_offset, SEEK_SET);
  if(fread(symtab, 1, symhdr.sh_size, fp)==0){
    exit(1);
  }
//得到总条数，也是数组中的个数
  int sym_cnt = symhdr.sh_size/sizeof(Elf32_Sym);

//开始循环遍历
  for(int i = 0;i<sym_cnt;i++){
    Elf32_Sym s = symtab[i];
    if(ELF32_ST_TYPE(s.st_info) != STT_FUNC)continue;//区分好ELF32_ST_TYPE和ELF32_R_TYPE的区别，st才是符号表，r是r_info (重定位表)	取 relocation 类型
//这个跳过size值为0的数，因为会有些外部函数
    if (s.st_size == 0) continue;
    //讲义的检查给出的地址是否落在区间[Value, Value + Size)内, 若是, 则根据表项中的Name属性在字符串表中找到相应的字符串, 作为函数名返回
   funcs[func_cnt].start = s.st_value;
   funcs[func_cnt].end = s.st_value + s.st_size;
   strncpy(funcs[func_cnt].name, strtab + s.st_name, 63);
   /*
     把函数的名字字符串拷贝到自己的数组中。
     s.st_name = 这个符号的名字在 .strtab 中的 偏移量
    strtab + s.st_name = .strtab 起始地址加上偏移(这个偏移也是以起始位界线的) = 实际名字的首地址
    strncpy(..., ..., 63) = 拷贝最多 63 个字符到 funcs[func_cnt].name
    保证不溢出（name[64] 最后一个留给 \0）
   */
   func_cnt++;
   if(func_cnt > MAX_FUNCS)break;

  }
  printf("\n[Func List] parsed %d functions\n", func_cnt);
  for (int i = 0;i<func_cnt;i++){
    printf(" %-20s [0x%08x ~ 0x%08x]\n",funcs[i].name,funcs[i].start,funcs[i].end);
  }
  free(strtab);
  free(symtab);
  free(sh);
}

void  ftrace_load_elf(const char *elf_path){
FILE *fp = fopen(elf_path, "rb");
  if(!fp){
     perror("fopen");
     exit(1);
  }

  Elf32_Ehdr ehdr;
  if(fread(&ehdr, 1,sizeof(ehdr) , fp) != sizeof(ehdr)){
     printf("file too small or error\n");
    exit(1);
  }

  if(!(ehdr.e_ident[0] == 0x7f && ehdr.e_ident[1] == 'E' && ehdr.e_ident[2] == 'L' && ehdr.e_ident[3] == 'F')){
    printf("not an elf file ding\n");
    exit(1);
  }

    load_symtab(fp, &ehdr);
    fclose(fp);


}


static const char *addr2func(uint32_t addr) {
  for (int i = 0; i < func_cnt; i++)
    if (addr >= funcs[i].start && addr < funcs[i].end)
      return funcs[i].name;
  return NULL;
}

#define OPCODE(i) ((i) & 0x7f);
void ftrace_check(uint32_t pc, uint32_t next_pc, uint32_t instr){
   switch(instr & 0x7f){
    case 0b1101111:{
        const char *callee_1 = addr2func(next_pc);
         if(callee_1){
            printf("%*sCall %-20s @0x%08x\n",depth*2,"",callee_1,next_pc); depth++;
    }
        break;
   }

   case 0b1100111:{
    if ((instr & 0x7f)     == 0x67 &&  ((instr >> 7)  & 0x1f) == 0   &&   ((instr >> 12) & 0x7)  == 0   &&   ((instr >> 15) & 0x1f) == 1   &&   ((int32_t)instr >> 20) == 0){

        //int depth = depth?depth-1:0;
        if(depth>0){
            depth--;
        }
        const char *ret=addr2func(next_pc);
        if(ret){
            printf("%*sRet  %-20s\n", depth*2, "", ret);
        }
   }else{
    const char *call=addr2func(next_pc);
    if(call){
         printf("%*sCall %-20s @0x%08x\n",depth*2,"",call,next_pc); depth++;
    }
   }
   break;
}
   default:break;
}

}
