#ifndef SCHEDULAR_H
#define SCHEDULAR_H

#include "task.h"

#define MAX_TASKS 10

typedef struct{
  Task *task_list[MAX_TASKS]; 
  int task_count;
  int total_ticks;
}Schedular;

void init_schedular(Schedular *sched);
void add_tasks(Schedular *sched,Task *t);
void remove_task(Schedular *sched,int id);
void start_schedular(Schedular *sched);
int count_tasks(Schedular *sched);

#endif