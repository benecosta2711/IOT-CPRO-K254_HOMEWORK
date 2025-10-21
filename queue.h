#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct TaskNode{
    char task_description[50];
    struct TaskNode *next;
} TaskNode_t;

extern TaskNode_t* g_queue_task;

void queue_add_task(const char *description);

TaskNode_t* queue_get_next_task(void);

void print_task_queue(void);

#endif // QUEUE_H