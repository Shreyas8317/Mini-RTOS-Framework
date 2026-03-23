#include<stdio.h>
#include<string.h>
#include "task.h"

//Initialize Task
void create_task(Task *t,int id,const char *name,void (*func)(void)){
    t->id = id;
    t->taskfunction = func;
    t->state = TASK_READY;
    strncpy(t->name,name,19);
    t -> name[19] = '\0';
}

// Run a task
void print_tasks(Task *t)
{
    printf("Task %d: %s [%s]\n",t -> id,t -> name,t -> state == TASK_RUNNING ? "RUNNING" : "READY");
    t->taskfunction(); 
}

