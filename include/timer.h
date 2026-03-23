#ifndef TIMER_H

#define TIMER_H

#include<stdio.h>
#include<unistd.h>

//Initialize timer

void init_timer();

// start schedular with tick delay

void system_tick_delay(int seconds);

#endif