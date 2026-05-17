#include <stdio.h>
#include <stdlib.h>
#include "linked_stack.h"

/* Initialize the linked stack */
void linked_stack_init(LinkedStack *s) {
    s->top  = NULL;
    s->size = 0;
}

/* Returns 1 if stack is empty, 0 otherwise */
int linked_stack_is_empty(LinkedStack *s) {
    return s->top == NULL;
}

/* Push a value onto the stack. Returns 1 on success, 0 on memory failure */
int linked_stack_push(LinkedStack *s, int value) {
    StackNode *node = (StackNode *)malloc(sizeof(StackNode));
    if (!node) {
        printf("[LinkedStack] Memory allocation failed.\n");
        return 0;
    }
    node->data = value;
    node->next = s->top;
    s->top     = node;
    s->size++;
    return 1;
}

/* Pop a value from the stack. Returns 1 on success, 0 if empty */
int linked_stack_pop(LinkedStack *s, int *value) {
    if (linked_stack_is_empty(s)) {
        printf("[LinkedStack] Underflow! Stack is empty.\n");
        return 0;
    }
    StackNode *temp = s->top;
    *value          = temp->data;
    s->top          = temp->next;
    free(temp);
    s->size--;
    return 1;
}

/* Peek at the top value without removing it. Returns 1 on success, 0 if empty */
int linked_stack_peek(LinkedStack *s, int *value) {
    if (linked_stack_is_empty(s)) {
        printf("[LinkedStack] Stack is empty.\n");
        return 0;
    }
    *value = s->top->data;
    return 1;
}

/* Display all elements from top to bottom */
void linked_stack_display(LinkedStack *s) {
    if (linked_stack_is_empty(s)) {
        printf("[LinkedStack] Stack is empty.\n");
        return;
    }
    printf("[LinkedStack] Top --> ");
    StackNode *curr = s->top;
    while (curr) {
        printf("%d ", curr->data);
        curr = curr->next;
    }
    printf("<-- Bottom\n");
}

/* Free all nodes in the stack */
void linked_stack_free(LinkedStack *s) {
    StackNode *curr = s->top;
    while (curr) {
        StackNode *temp = curr;
        curr = curr->next;
        free(temp);
    }
    s->top  = NULL;
    s->size = 0;
}
