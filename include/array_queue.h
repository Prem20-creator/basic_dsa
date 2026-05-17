#ifndef ARRAY_QUEUE_H
#define ARRAY_QUEUE_H

#define QUEUE_MAX_SIZE 100

typedef struct {
    int data[QUEUE_MAX_SIZE];
    int front;
    int rear;
    int size;
} ArrayQueue;

void array_queue_init(ArrayQueue *q);
int  array_queue_enqueue(ArrayQueue *q, int value);
int  array_queue_dequeue(ArrayQueue *q, int *value);
int  array_queue_peek(ArrayQueue *q, int *value);
int  array_queue_is_empty(ArrayQueue *q);
int  array_queue_is_full(ArrayQueue *q);
void array_queue_display(ArrayQueue *q);

#endif
