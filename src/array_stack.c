#include <stdio.h>
#include "array_stack.h"

/* Initialize the stack by setting top to -1 */
void array_stack_init(ArrayStack *s) {
    s->top = -1;
}

/* Returns 1 if stack is empty, 0 otherwise */
int array_stack_is_empty(ArrayStack *s) {
    return s->top == -1;
}

/* Returns 1 if stack is full, 0 otherwise */
int array_stack_is_full(ArrayStack *s) {
    return s->top == MAX_SIZE - 1;
}

/* Push a value onto the stack. Returns 1 on success, 0 on overflow */
int array_stack_push(ArrayStack *s, int value) {
    if (array_stack_is_full(s)) {
        printf("[ArrayStack] Overflow! Cannot push %d\n", value);
        return 0;
    }
    s->data[++(s->top)] = value;
    return 1;
}

/* Pop a value from the stack. Returns 1 on success, 0 on underflow */
int array_stack_pop(ArrayStack *s, int *value) {
    if (array_stack_is_empty(s)) {
        printf("[ArrayStack] Underflow! Stack is empty.\n");
        return 0;
    }
    *value = s->data[(s->top)--];
    return 1;
}

/* Peek at the top value without removing it. Returns 1 on success, 0 if empty */
int array_stack_peek(ArrayStack *s, int *value) {
    if (array_stack_is_empty(s)) {
        printf("[ArrayStack] Stack is empty.\n");
        return 0;
    }
    *value = s->data[s->top];
    return 1;
}

/* Display all elements from top to bottom */
void array_stack_display(ArrayStack *s) {
    if (array_stack_is_empty(s)) {
        printf("[ArrayStack] Stack is empty.\n");
        return;
    }
    printf("[ArrayStack] Top --> ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->data[i]);
    }
    printf("<-- Bottom\n");
}
