#include "verilated.h"
#include "verilated_vcd_c.h"
#include "Vtop.h"

VerilatedContext* contextp = NULL;
VerilatedVcdC* tfp = NULL;

static Vtop* top;

void step_and_dump_wave(){
  top->eval();
  contextp->timeInc(1);
  tfp->dump(contextp->time());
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

int main() {
  sim_init();
    top->rom_pc = 0x80000000;top->rom_data_id = 0b00000000001000010000001000010011;step_and_dump_wave();
    
    top->clk = 0;step_and_dump_wave();
    
    top-> clk = 1;step_and_dump_wave();
    top-> clk = 0; step_and_dump_wave();

  // 第二条指令: addi x5, x4, 2
    //top->rom_pc = 0x80000004;
    top->rom_data_id =  0x00320293;step_and_dump_wave();
    top->clk = 1; step_and_dump_wave();
    top->clk = 0; step_and_dump_wave();

    top->rom_data_id = 0x00100073;step_and_dump_wave();
    top->clk = 1; step_and_dump_wave();
    top->clk = 0; step_and_dump_wave();


    
  sim_exit();
}

