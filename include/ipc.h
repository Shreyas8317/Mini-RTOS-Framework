#ifndef IPC_H
#define IPC_H

#define MAX_MSG_LEN 128

typedef struct{
    char message[MAX_MSG_LEN];
    int is_full;
}MessageQueue;

//Declaration of global queue


//Function declarations
void init_queue(MessageQueue *q);
void send_message(MessageQueue *q,const char *msg);
void receive_message(MessageQueue *q);

#endif 