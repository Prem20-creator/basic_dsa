#include <stdio.h>
#include <stdlib.h>

#include "array_stack.h"
#include "linked_stack.h"
#include "array_queue.h"
#include "linked_queue.h"

/* ─── Stack Menu ─────────────────────────────────────────────── */
void stack_menu() {
    ArrayStack  as; array_stack_init(&as);
    LinkedStack ls; linked_stack_init(&ls);

    int choice, value;
    do {
        printf("\n===== STACK MENU =====\n");
        printf("1. Push  (Array Stack)\n");
        printf("2. Pop   (Array Stack)\n");
        printf("3. Peek  (Array Stack)\n");
        printf("4. Display (Array Stack)\n");
        printf("5. Push  (Linked Stack)\n");
        printf("6. Pop   (Linked Stack)\n");
        printf("7. Peek  (Linked Stack)\n");
        printf("8. Display (Linked Stack)\n");
        printf("0. Back to Main Menu\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                array_stack_push(&as, value);
                break;
            case 2:
                if (array_stack_pop(&as, &value))
                    printf("[ArrayStack] Popped: %d\n", value);
                break;
            case 3:
                if (array_stack_peek(&as, &value))
                    printf("[ArrayStack] Top: %d\n", value);
                break;
            case 4:
                array_stack_display(&as);
                break;
            case 5:
                printf("Enter value to push: ");
                scanf("%d", &value);
                linked_stack_push(&ls, value);
                break;
            case 6:
                if (linked_stack_pop(&ls, &value))
                    printf("[LinkedStack] Popped: %d\n", value);
                break;
            case 7:
                if (linked_stack_peek(&ls, &value))
                    printf("[LinkedStack] Top: %d\n", value);
                break;
            case 8:
                linked_stack_display(&ls);
                break;
            case 0:
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    linked_stack_free(&ls);
}

/* ─── Queue Menu ─────────────────────────────────────────────── */
void queue_menu() {
    ArrayQueue  aq; array_queue_init(&aq);
    LinkedQueue lq; linked_queue_init(&lq);

    int choice, value;
    do {
        printf("\n===== QUEUE MENU =====\n");
        printf("1. Enqueue (Array Queue)\n");
        printf("2. Dequeue (Array Queue)\n");
        printf("3. Peek    (Array Queue)\n");
        printf("4. Display (Array Queue)\n");
        printf("5. Enqueue (Linked Queue)\n");
        printf("6. Dequeue (Linked Queue)\n");
        printf("7. Peek    (Linked Queue)\n");
        printf("8. Display (Linked Queue)\n");
        printf("0. Back to Main Menu\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                array_queue_enqueue(&aq, value);
                break;
            case 2:
                if (array_queue_dequeue(&aq, &value))
                    printf("[ArrayQueue] Dequeued: %d\n", value);
                break;
            case 3:
                if (array_queue_peek(&aq, &value))
                    printf("[ArrayQueue] Front: %d\n", value);
                break;
            case 4:
                array_queue_display(&aq);
                break;
            case 5:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                linked_queue_enqueue(&lq, value);
                break;
            case 6:
                if (linked_queue_dequeue(&lq, &value))
                    printf("[LinkedQueue] Dequeued: %d\n", value);
                break;
            case 7:
                if (linked_queue_peek(&lq, &value))
                    printf("[LinkedQueue] Front: %d\n", value);
                break;
            case 8:
                linked_queue_display(&lq);
                break;
            case 0:
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    linked_queue_free(&lq);
}

/* ─── Main ───────────────────────────────────────────────────── */
int main() {
    int choice;
    printf("=========================================\n");
    printf("   DSA Project: Stack & Queue in C\n");
    printf("=========================================\n");

    do {
        printf("\n===== MAIN MENU =====\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: stack_menu(); break;
            case 2: queue_menu(); break;
            case 0: printf("Goodbye!\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
