#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include "task.h"
#include "timer.h" //system tick delay
#include "schedular.h"

void init_schedular(Schedular *sched)
{
    sched -> task_count = 0;
    sched -> total_ticks = 0;
    for(int i=0;i<MAX_TASKS;i++)
    {
        sched -> task_list[i] = NULL;
    }
    printf("[Schedular] Initialized.\n");
}

void add_tasks(Schedular *sched,Task *t)
{
        if(sched -> task_count < MAX_TASKS)
        {
            sched -> task_list[sched -> task_count++] = t;
            printf("[Schedular] Task %s added. \n",t->name);
        }
        else
        {
            printf("[Schedular] Task list full. \n");
        }
}

void remove_task(Schedular *sched,int id)
{
    int found = 0;
    for(int i=0;i<sched->task_count;i++)
    {
        if(sched->task_list[i] -> id == id)
        {
            printf("[Schedular] Removing Task %d: %s\n",id,sched -> task_list[i] -> name);
            for(int j=i;j<sched->task_count-1;j++)
            {
                sched -> task_list[j] = sched -> task_list[j+1];
            }
            sched -> task_list[--sched->task_count] = NULL;
            found = 1;
            break;
        }
    }
    if(!found) 
    {
        printf("[Schedular] Task %d not found.\n",id);
    }
}

void start_schedular(Schedular *sched)
{
    printf("[Schedular] Starting Round Robin Scheduling...\n");

    for(int i=0;i<sched->task_count;i++)
    {
        // Simulate periodic tick delay
        usleep(500*1000); //500ms delay
        printf("\n[Tick %d] Running Task %d: %s\n", i+1 , sched->task_list[i]->id,sched->task_list[i]->name);
        sched -> task_list[i] -> state = TASK_RUNNING;
        sched -> task_list[i] -> taskfunction();
        sched -> task_list[i] -> state = TASK_READY;
        sched -> total_ticks++;
        system_tick_delay(1);
    }

    printf("[Scheduler] Tick cycle complete.\n");


}

int count_tasks(Schedular *sched)
{
    return sched -> task_count;
}