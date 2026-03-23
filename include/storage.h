#ifndef STORAGE_H
#define STORAGE_H

#include<stdio.h>

//Function to initialize storage.
void init_storage();

//Function to write log entry.
void write_logs(const char *message);

//Function to read and display stored logs.
void read_logs();


#endif