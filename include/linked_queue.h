#ifndef LINKED_QUEUE_H
#define LINKED_QUEUE_H

typedef struct QueueNode {
    int data;
    struct QueueNode *next;
} QueueNode;

typedef struct {
    QueueNode *front;
    QueueNode *rear;
    int size;
} LinkedQueue;

void linked_queue_init(LinkedQueue *q);
int  linked_queue_enqueue(LinkedQueue *q, int value);
int  linked_queue_dequeue(LinkedQueue *q, int *value);
int  linked_queue_peek(LinkedQueue *q, int *value);
int  linked_queue_is_empty(LinkedQueue *q);
void linked_queue_display(LinkedQueue *q);
void linked_queue_free(LinkedQueue *q);

#endif
