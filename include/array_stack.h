#ifndef ARRAY_STACK_H
#define ARRAY_STACK_H

#define MAX_SIZE 100

typedef struct {
    int data[MAX_SIZE];
    int top;
} ArrayStack;

void array_stack_init(ArrayStack *s);
int  array_stack_push(ArrayStack *s, int value);
int  array_stack_pop(ArrayStack *s, int *value);
int  array_stack_peek(ArrayStack *s, int *value);
int  array_stack_is_empty(ArrayStack *s);
int  array_stack_is_full(ArrayStack *s);
void array_stack_display(ArrayStack *s);

#endif
