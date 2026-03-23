#include<stdio.h>
#include<string.h>
#include "storage.h"

FILE *log_file = NULL;

//Initialize storage like mounting SD card
void init_storage()
{
    log_file = fopen("system_logs.txt","w");//Overwrite old logs.
    if(log_file==NULL)
    {
        printf("[Storage] Error: Unable to initialize storage.\n");
        return;
    }
    printf("[Storage] Storage initialized. Log file created.\n");
}

//Write logs to file.(Like writing to Flash Memory)
void write_logs(const char *message)
{
    if(log_file == NULL)
    {
        printf("[Storage] Storage not initialized");
        return;
    }
    fprintf(log_file,"%s\n",message);
    fflush(log_file); //Ensure data is written immediately.
    printf("[Storage] Log written: %s\n",message);
}

//Read logs.(like viewing stored data from flag)
void read_logs()
{
    if(log_file != NULL)
    {
        fclose(log_file); 
        log_file = NULL; //prevent double close
    }

    FILE *fp = fopen("system_logs.txt","r"); //open fresh file pointer
    if(fp == NULL)
    {
        printf("[Storage] No log file found.\n");
        return;
    }

    printf("\n[Storage] Reading stored logs: \n");
    char line[256];
    while(fgets(line,sizeof(line),fp))
    {
        printf("%s",line);
    }

    fclose(fp);
}