#include <stdio.h>
#include <stdlib.h>
#include "linked_queue.h"

/* Initialize the linked queue */
void linked_queue_init(LinkedQueue *q) {
    q->front = NULL;
    q->rear  = NULL;
    q->size  = 0;
}

/* Returns 1 if queue is empty, 0 otherwise */
int linked_queue_is_empty(LinkedQueue *q) {
    return q->front == NULL;
}

/* Enqueue a value at the rear. Returns 1 on success, 0 on memory failure */
int linked_queue_enqueue(LinkedQueue *q, int value) {
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    if (!node) {
        printf("[LinkedQueue] Memory allocation failed.\n");
        return 0;
    }
    node->data = value;
    node->next = NULL;

    if (linked_queue_is_empty(q)) {
        q->front = node;
        q->rear  = node;
    } else {
        q->rear->next = node;
        q->rear       = node;
    }
    q->size++;
    return 1;
}

/* Dequeue a value from the front. Returns 1 on success, 0 if empty */
int linked_queue_dequeue(LinkedQueue *q, int *value) {
    if (linked_queue_is_empty(q)) {
        printf("[LinkedQueue] Underflow! Queue is empty.\n");
        return 0;
    }
    QueueNode *temp = q->front;
    *value          = temp->data;
    q->front        = temp->next;
    if (q->front == NULL)
        q->rear = NULL;
    free(temp);
    q->size--;
    return 1;
}

/* Peek at the front value without removing it. Returns 1 on success, 0 if empty */
int linked_queue_peek(LinkedQueue *q, int *value) {
    if (linked_queue_is_empty(q)) {
        printf("[LinkedQueue] Queue is empty.\n");
        return 0;
    }
    *value = q->front->data;
    return 1;
}

/* Display all elements from front to rear */
void linked_queue_display(LinkedQueue *q) {
    if (linked_queue_is_empty(q)) {
        printf("[LinkedQueue] Queue is empty.\n");
        return;
    }
    printf("[LinkedQueue] Front --> ");
    QueueNode *curr = q->front;
    while (curr) {
        printf("%d ", curr->data);
        curr = curr->next;
    }
    printf("<-- Rear\n");
}

/* Free all nodes in the queue */
void linked_queue_free(LinkedQueue *q) {
    QueueNode *curr = q->front;
    while (curr) {
        QueueNode *temp = curr;
        curr = curr->next;
        free(temp);
    }
    q->front = NULL;
    q->rear  = NULL;
    q->size  = 0;
}
