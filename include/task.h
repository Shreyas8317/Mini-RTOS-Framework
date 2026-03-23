#ifndef TASK_H
#define TASK_H

typedef enum{
    TASK_READY,
    TASK_RUNNING,
    TASK_WAITING,
    TASK_STOPPED
}TaskState;

typedef struct{
    int id;
    char name[32];
    TaskState state;
    int priority;
    void (*taskfunction)(void);
}Task;

void create_task(Task *t,int id,const char *name,void (*func)(void));
void print_tasks(Task *t);
void run_schedular();

#endif