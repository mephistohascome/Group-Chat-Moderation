#ifndef COMMON_H
#define COMMON_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/msg.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <errno.h>
#include <ctype.h>

// Common constants
#define MAX_GROUPS 30
#define MAX_USERS 50
#define MAX_MESSAGE_LENGTH 256
#define MAX_FILTERED_WORDS 100
#define MAX_WORD_LENGTH 50

// Message types
#define MSG_TYPE_GROUP 1
#define MSG_TYPE_MODERATOR 2
#define MSG_TYPE_USER 3

// Message structure
typedef struct {
    long mtype;
    int group_id;
    int user_id;
    int violations;
    int action;  // 0: normal message, 1: warning, 2: kick
    char text[MAX_MESSAGE_LENGTH];
} ChatMessage;

// Function declarations
void error_exit(const char *message);
int create_message_queue(int key);

#endif
