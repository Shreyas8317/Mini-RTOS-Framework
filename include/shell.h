#ifndef SHELL_H
#define SHELL_H

#include "schedular.h"
#include "storage.h"
#include "ipc.h"

void cmd_help();
void cmd_status();
void cmd_readlogs();
void cmd_addtask(char *name);
void cmd_rmtask(int id);
void cmd_sysinfo();

void init_shell(Schedular *sched);


#endif