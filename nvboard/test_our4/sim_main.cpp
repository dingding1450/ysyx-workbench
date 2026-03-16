#include <stdlib.h>
#include <iostream>
#include <verilated.h>
#include <verilated_vcd_c.h>
#include <nvboard.h>

#include <stdio.h>

#include "Vtop.h"
#include "verilated.h"


#define MAX_SIM_TIME 20 
#define TOP_NAME Vtop  // 将 TOP_NAME 设置为 Vtop 
vluint64_t sim_time = 0;

static TOP_NAME dut;
void nvboard_bind_all_pins(TOP_NAME* top);//yinyong11-13

// 单个时钟周期仿真函数，模拟一个时钟周期
static void single_cycle() {
    dut.clk = 0;  
    dut.eval();   
    
    dut.clk = 1;  
    dut.eval();   
    
}

// 复位函数，用于模拟复位操作
static void reset(int n) {
    dut.rst = 1;  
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
    
    // 执行 10 个时钟周期的复位操作
    reset(10);

    // 无限循环，持续仿真
    while (sim_time < MAX_SIM_TIME ){
        nvboard_update();  // 更新信号状态并显示
        single_cycle();    
    }

   
        
    while (sim_time < MAX_SIM_TIME) {
        dut->clk ^= 1;
        // 控制信号 Y 逐步变化
        if (sim_time % 4 == 0) {
            dut->Y = 0b00;  // Y = 00，选择 X0
        }
        else if (sim_time % 4 == 1) {
            dut->Y = 0b01;  // Y = 01，选择 X1
        }
        else if (sim_time % 4 == 2) {
            dut->Y = 0b10;  // Y = 10，选择 X2
        }
        else {
            dut->Y = 0b11;  // Y = 11，选择 X3
        }

        // 更新输入信号
        dut->X0 = (sim_time % 2 == 0) ? 0b01 : 0b00;  // 模拟输入信号 X0 的变化
        dut->X1 = (sim_time % 2 == 0) ? 0b10 : 0b01;  // 模拟输入信号 X1 的变化
        dut->X2 = (sim_time % 2 == 0) ? 0b11 : 0b10;  // 模拟输入信号 X2 的变化
        dut->X3 = (sim_time % 2 == 0) ? 0b00 : 0b11;  // 模拟输入信号 X3 的变化

        dut->eval();
        m_trace->dump(sim_time);
        sim_time++;
    }
    
     m_trace->close();
     nvboard_quit();
    delete dut;
    exit(EXIT_SUCCESS);
}