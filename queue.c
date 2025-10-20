#include "queue.h"

void queue_add_task(const char *description)
{
    TaskNode_t *new_task = (TaskNode_t*)malloc(sizeof(TaskNode_t));
    if(new_task == NULL)
    {
        printf("Memory alloation falied\n");
        return;
    }
    
}

TaskNode_t* queue_get_next_task(void)
{

}

void print_task_queue(void)
{

}