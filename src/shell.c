#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "shell.h"
#include "storage.h"
#include "schedular.h"

// ANSI colors
#define C_RESET   "\x1b[0m"
#define C_TITLE   "\x1b[38;5;39m"     // cyan
#define C_HEAD    "\x1b[38;5;250m"    // grey
#define C_BOLD    "\x1b[1m"
#define C_OK      "\x1b[38;5;76m"     // green
#define C_WARN    "\x1b[38;5;178m"    // yellow
#define C_ERR     "\x1b[38;5;196m"    // red

Schedular *global_sched;

void cmd_help();
void cmd_status();
void cmd_readlogs();
void cmd_addtask(char *name);
void cmd_rmtask(int id);
void cmd_sysinfo();

void init_shell(Schedular *sched)
{
    global_sched = sched;

    printf("\n" C_TITLE "========== RTOS COMMAND SHELL ==========\n" C_RESET);
    printf(C_HEAD "Type 'help' for available commands\n" C_RESET);

    char command[64];

    while (1)
    {
        printf(C_BOLD "RTOS>" C_RESET " ");
        fgets(command, sizeof(command), stdin);
        command[strcspn(command, "\n")] = '\0';

        if      (!strcmp(command, "help"))      cmd_help();
        else if (!strcmp(command, "status"))    cmd_status();
        else if (!strcmp(command, "readlogs"))  cmd_readlogs();
        else if (!strcmp(command, "sysinfo"))   cmd_sysinfo();
        else if (!strncmp(command, "addtask", 7))
        {
            char name[32];
            sscanf(command + 8, "%31s", name);
            cmd_addtask(name);
        }
        else if (!strncmp(command, "rmtask", 6))
        {
            int id;
            sscanf(command + 7, "%d", &id);
            cmd_rmtask(id);
        }
        else if (!strcmp(command, "exit"))
        {
            printf("\n" C_WARN "[Shell] Exit requested" C_RESET "\n");
            break;
        }
        else if (strlen(command) == 0)
        {
            continue;
        }
        else
        {
            printf(C_ERR "[Error]" C_RESET " Unknown command. Use 'help'.\n");
        }
    }
}

void cmd_help()
{
    printf("\n" C_TITLE "COMMAND       DESCRIPTION\n" C_RESET);
    printf(C_HEAD "----------------------------------------" C_RESET "\n");
    printf("help          Show command list\n");
    printf("status        Show running tasks\n");
    printf("readlogs      Display logs\n");
    printf("addtask <n>   Create task\n");
    printf("rmtask <id>   Remove task\n");
    printf("sysinfo       System information\n");
    printf("exit          Leave shell\n\n");
}

void cmd_status()
{
    printf("\n" C_TITLE "TASK LIST\n" C_RESET);
    printf(C_HEAD "%-4s %-15s %-10s %-20s\n" C_RESET, "ID", "NAME", "STATE", "FUNCTION");
    printf(C_HEAD "%-4s %-15s %-10s %-20s\n" C_RESET,
           "----","---------------","----------","--------------------");

    for (int i = 0; i < global_sched->task_count; i++)
    {
        Task *t = global_sched->task_list[i];
        printf("%-4d %-15s %-10s %-20s\n",
               t->id, t->name, "RUNNING", "task_entry");
    }
    printf("\n");
}

void cmd_readlogs()
{
    printf("\n" C_TITLE "SYSTEM LOGS\n" C_RESET);
    printf(C_HEAD "----------------------------------------\n" C_RESET);
    read_logs();
    printf(C_HEAD "----------------------------------------\n\n" C_RESET);
}

void dynamic_task_func()
{
    printf("[TASK] Dynamic task executed.\n");
}

void cmd_addtask(char *name)
{
    if (global_sched->task_count >= MAX_TASKS)
    {
        printf(C_ERR "[Shell ERROR]" C_RESET " Task limit reached\n\n");
        return;
    }

    static int new_id = 100;
    Task *t = malloc(sizeof(Task));
    create_task(t, new_id++, name, dynamic_task_func);
    add_tasks(global_sched, t);

    printf("\n" C_OK "[SCHEDULER] Task added:" C_RESET " %s (ID=%d)\n\n", name, t->id);
}

void cmd_rmtask(int id)
{
    remove_task(global_sched, id);
    printf("\n" C_WARN "[SCHEDULER]" C_RESET " Task removed (ID=%d)\n\n", id);
}

void cmd_sysinfo()
{
    printf("\n" C_TITLE "SYSTEM INFO\n" C_RESET);
    printf(C_HEAD "----------------------------------------\n" C_RESET);
    printf("Tasks running : %d\n", count_tasks(global_sched));
    printf("System ticks  : %d\n", global_sched->total_ticks);
    printf("State         : RUNNING\n");
    printf(C_HEAD "----------------------------------------\n\n" C_RESET);
}
