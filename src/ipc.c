#include<stdio.h>
#include<string.h> //string.h has memset in it.
#include "ipc.h"

//Global queue intance


void init_queue(MessageQueue *q)
{
    q -> is_full = 0;
    memset(q->message,0,MAX_MSG_LEN); //Sets the sizeof bytes to 0.
    printf("[IPC] Message Queue Initialized.\n");
}

void send_message(MessageQueue *q,const char *msg)
{
    if(q -> is_full)
    {
        printf("[IPC] Queue Full ! Message not sent.\n");
        return;
    }
    strncpy(q->message,msg,MAX_MSG_LEN-1);
    q -> is_full = 1;
    printf("[IPC] Message Sent: %s\n",q -> message);
}

void receive_message(MessageQueue *q)
{
    if(!q -> is_full)
    {
        printf("[IPC] No Message to Receive.\n");
        return;
    }
    printf("[IPC] Message Received: %s\n",q->message);
    q->is_full = 0; //Mark empty after reading.

}
