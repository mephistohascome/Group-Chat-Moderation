#include "../include/common.h"

void error_exit(const char *message) {
    perror(message);
    exit(EXIT_FAILURE);
}

int create_message_queue(int key) {
    int msgid = msgget((key_t)key, 0666 | IPC_CREAT);
    if (msgid == -1) {
        error_exit("Failed to create message queue");
    }
    return msgid;
}
