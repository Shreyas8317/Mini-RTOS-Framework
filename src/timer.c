#include<stdio.h>
#include<unistd.h>  //For sleep() function
#include "task.h"
#include "timer.h"

//Initialize timer for future enhancement

void init_timer()
{
    printf("[Timer] Timer initialized.\n");
}

//Simulate system tick delay

void system_tick_delay(int seconds)
{
    sleep(seconds); //Pause execution for given seconds
}