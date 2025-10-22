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
    if(g_queue_log == NULL)
    {
        printf("Don't have a log to display\n");
        return;
    }

    HistoryNode_t* current_node = g_queue_log;
    char command;

    printf("Start to read data in diary\n");
    while(1)
    {
        printf("enter n to next, p to previous, q to quit:\n");
        command = getchar();
        
        while(getchat() != '\n');
        
        if(command == 'n')
        {
            if(current_node->next != NULL)
            {
                current_node = current_node->next;
                printf("%s\n",current_node->log_entry);
            }
            else
            {
                printf("tail of list\n");
            }
        }
        else if(command == 'p')
        {
            if(current_node->prev != NULL)
            {
                current_node = current_node->prev;
                printf("%s\n", current_node->log_entry);
            }
            else
            {
                printf("head of list\n");
            }
        }
        else if(command == 'q')
        {
            printf("out of list");
            break;
        }
        else
        {
            printf("command is error");
        }
    }

}