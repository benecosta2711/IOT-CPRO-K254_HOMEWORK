#include "queue.h"

TaskNode_t* g_queue_task = NULL;

void queue_add_task(const char *description)
{
    TaskNode_t* new_task = (TaskNode_t*)malloc(sizeof(TaskNode_t));
    if (new_task == NULL)
    {
        printf("Memory alloation falied\n");
        return;
    }
    else
    {
        strcpy(new_task->task_description, description);
    }

    TaskNode_t* task_tail = g_queue_task->next;
    if (task_tail->next != NULL)
    {
        while (task_tail->next != NULL)
        {
            task_tail = task_tail->next;
        }
    }
        task_tail->next = new_task;
    
}

TaskNode_t* queue_get_next_task(void)
{
    TaskNode_t* current_task = NULL;
    current_task = g_queue_task;

    g_queue_task = g_queue_task->next;
    
    if(g_queue_task == NULL)
    {
        return NULL;
    }
    return current_task;
}

void print_task_queue(void)
{
    TaskNode_t* print_task;

    if(print_task == NULL)
    {
        return;
    }
    while(print_task->next != NULL)
    {
        for(int i = 0; i < strlen(print_task->task_description); i++)
        {
            printf("%c", print_task->task_description);
        }
        printf("\n");
    }
}