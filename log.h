#ifndef LOG_H
#define LOG_H

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct HistoryNode{
    char log_entry[50];
    struct HistoryNode* next;
    struct HistoryNode* prev;
} HistoryNode_t;

extern HistoryNode_t* g_queue_log;

void history_log_activity(const char* entry);

void history_negative(void);

#endif  //LOG_H 