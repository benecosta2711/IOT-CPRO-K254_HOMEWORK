#include <log.h>

HistoryNode_t* g_queue_log = NULL;

void history_log_activity(const char* entry)
{
    HistoryNode_t* new_node = (HistoryNode_t*)malloc(sizeof(HistoryNode_t));
    if(new_node == NULL)
    {
        printf("Memory aloccate faild\n");
    }
    else 
    {
        strcpy(new_node->log_entry,entry);
    }

    new_node->prev = NULL;
    new_node->next = g_queue_log;

    if(g_queue_log != NULL)
    {
    g_queue_log->prev = new_node;  
    }

    g_queue_log = new_node;
}

void history_negative(void)
{
    
}