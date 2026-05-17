#include <stdio.h>
#include "array_queue.h"

/* Initialize the circular queue */
void array_queue_init(ArrayQueue *q) {
    q->front = 0;
    q->rear  = -1;
    q->size  = 0;
}

/* Returns 1 if queue is empty, 0 otherwise */
int array_queue_is_empty(ArrayQueue *q) {
    return q->size == 0;
}

/* Returns 1 if queue is full, 0 otherwise */
int array_queue_is_full(ArrayQueue *q) {
    return q->size == QUEUE_MAX_SIZE;
}

/* Enqueue a value. Returns 1 on success, 0 on overflow */
int array_queue_enqueue(ArrayQueue *q, int value) {
    if (array_queue_is_full(q)) {
        printf("[ArrayQueue] Overflow! Cannot enqueue %d\n", value);
        return 0;
    }
    q->rear = (q->rear + 1) % QUEUE_MAX_SIZE;
    q->data[q->rear] = value;
    q->size++;
    return 1;
}

/* Dequeue a value. Returns 1 on success, 0 on underflow */
int array_queue_dequeue(ArrayQueue *q, int *value) {
    if (array_queue_is_empty(q)) {
        printf("[ArrayQueue] Underflow! Queue is empty.\n");
        return 0;
    }
    *value  = q->data[q->front];
    q->front = (q->front + 1) % QUEUE_MAX_SIZE;
    q->size--;
    return 1;
}

/* Peek at the front value without removing it. Returns 1 on success, 0 if empty */
int array_queue_peek(ArrayQueue *q, int *value) {
    if (array_queue_is_empty(q)) {
        printf("[ArrayQueue] Queue is empty.\n");
        return 0;
    }
    *value = q->data[q->front];
    return 1;
}

/* Display all elements from front to rear */
void array_queue_display(ArrayQueue *q) {
    if (array_queue_is_empty(q)) {
        printf("[ArrayQueue] Queue is empty.\n");
        return;
    }
    printf("[ArrayQueue] Front --> ");
    for (int i = 0; i < q->size; i++) {
        printf("%d ", q->data[(q->front + i) % QUEUE_MAX_SIZE]);
    }
    printf("<-- Rear\n");
}
