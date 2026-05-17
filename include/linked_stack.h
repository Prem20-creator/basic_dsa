#ifndef LINKED_STACK_H
#define LINKED_STACK_H

typedef struct StackNode {
    int data;
    struct StackNode *next;
} StackNode;

typedef struct {
    StackNode *top;
    int size;
} LinkedStack;

void linked_stack_init(LinkedStack *s);
int  linked_stack_push(LinkedStack *s, int value);
int  linked_stack_pop(LinkedStack *s, int *value);
int  linked_stack_peek(LinkedStack *s, int *value);
int  linked_stack_is_empty(LinkedStack *s);
void linked_stack_display(LinkedStack *s);
void linked_stack_free(LinkedStack *s);

#endif
