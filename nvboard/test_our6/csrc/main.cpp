#include <stdlib.h>
#include <iostream>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <nvboard.h>

#include <stdio.h>

#include "Vtop.h"
#include "verilated.h"


#define MAX_SIM_TIME 99999
#define TOP_NAME Vtop  // 将 TOP_NAME 设置为 Vtop 
vluint64_t sim_time = 0;

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);//yinyong11-13

// 单个时钟周期仿真函数，模拟一个时钟周期
static void single_cycle() {
    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    dut.clk = 0;  
    dut.eval();   
    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    dut.clk = 1;  
    dut.eval(); 
    
}

static void reset(int n) {
    dut.rst = 1;  // 设置复位信号为 1
    while (n-- > 0) single_cycle();  
    dut.rst = 0;  
}




int main(int argc, char** argv, char** env) {
    Vtop *dut = new Vtop;
    Verilated::traceEverOn(true); // 启动波形跟踪
    VerilatedVcdC *m_trace = new VerilatedVcdC;
    dut->trace(m_trace, 5);
    m_trace->open("waveform.vcd");
     // 将硬件模块的引脚绑定到 NVBoard 仿真环境
    nvboard_bind_all_pins(dut);
    
    
    nvboard_init();
    
    reset(10);
        
    while (sim_time < MAX_SIM_TIME) {
         // 更新信号状态并显示
      
            dut->clk ^= 1;
       
        
   //     if (sim_time % 4 == 0) {
   //         dut->Y = 0b00;  // Y = 00，选择 X0
   //     }
   //     else if (sim_time % 4 == 1) {
   //         dut->Y = 0b01;  // Y = 01，选择 X1
   //     }
   //     else if (sim_time % 4 == 2) {
   //         dut->Y = 0b10;  // Y = 10，选择 X2
   //     }
   //     else {
   //         dut->Y = 0b11;  // Y = 11，选择 X3
   //     }

        // 更新输入信号
   //     dut->X0 = (sim_time % 2 == 0) ? 0b01 : 0b00;  // 模拟输入信号 X0 的变化
   //     dut->X1 = (sim_time % 2 == 0) ? 0b10 : 0b01;  
   //     dut->X2 = (sim_time % 2 == 0) ? 0b11 : 0b10;  
   //     dut->X3 = (sim_time % 2 == 0) ? 0b00 : 0b11;  

       
        nvboard_update();
        
        single_cycle();   


        dut->eval();
        m_trace->dump(sim_time);
        sim_time++;
       
    }
        
         

     m_trace->close();
     
    delete dut;
    exit(EXIT_SUCCESS);
    return 0;
}