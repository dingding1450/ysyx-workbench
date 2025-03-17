// watchpoint.h
#ifndef WATCHPOINT_H
#define WATCHPOINT_H

#include <stdbool.h>
void init_wp_pool();
int new_wp(char *expression);
int delet_wp(int NO);
void list_wp();
bool check_watchpoints();

#endif
