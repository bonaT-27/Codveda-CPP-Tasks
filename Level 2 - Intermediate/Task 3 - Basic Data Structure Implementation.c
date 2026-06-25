/**
 * Task 3: Basic Data Structure Implementation
 * Level: 2 (Intermediate)
 * Domain: C/C++ Development
 * 
 * Description: Implements Stack and Queue using linked lists
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Node structure for linked list
struct Node {
    int data;
    struct Node *next;
};

// Stack structure
struct Stack {
    struct Node *top;
};

// Queue structure
struct Queue {
    struct Node *front;
    struct Node *rear;
};

// Stack functions
void initStack(struct Stack *s) {
    s->top = NULL;
}

bool isStackEmpty(struct Stack *s) {
    return s->top == NULL;
}

void push(struct Stack *s, int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if(newNode == NULL) {
        printf("Error: Memory allocation failed!\n");
        return;
    }
    newNode->data = value;
    newNode->next = s->top;
    s->top = newNode;
    printf("Pushed %d to stack.\n", value);
}

int pop(struct Stack *s) {
    if(isStackEmpty(s)) {
        printf("Error: Stack is empty!\n");
        return -1;
    }
    struct Node *temp = s->top;
    int poppedValue = temp->data;
    s->top = s->top->next;
    free(temp);
    return poppedValue;
}

int peekStack(struct Stack *s) {
    if(isStackEmpty(s)) {
        printf("Error: Stack is empty!\n");
        return -1;
    }
    return s->top->data;
}

void displayStack(struct Stack *s) {
    if(isStackEmpty(s)) {
        printf("Stack is empty!\n");
        return;
    }
    struct Node *current = s->top;
    printf("Stack: [");
    while(current != NULL) {
        printf("%d", current->data);
        if(current->next != NULL) printf(", ");
        current = current->next;
    }
    printf("] (Top: %d)\n", s->top->data);
}

void freeStack(struct Stack *s) {
    while(!isStackEmpty(s)) {
        pop(s);
    }
}

// Queue functions
void initQueue(struct Queue *q) {
    q->front = q->rear = NULL;
}

bool isQueueEmpty(struct Queue *q) {
    return q->front == NULL;
}

void enqueue(struct Queue *q, int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if(newNode == NULL) {
        printf("Error: Memory allocation failed!\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    
    if(isQueueEmpty(q)) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    printf("Enqueued %d to queue.\n", value);
}

int dequeue(struct Queue *q) {
    if(isQueueEmpty(q)) {
        printf("Error: Queue is empty!\n");
        return -1;
    }
    struct Node *temp = q->front;
    int dequeuedValue = temp->data;
    q->front = q->front->next;
    
    if(q->front == NULL) {
        q->rear = NULL;
    }
    free(temp);
    return dequeuedValue;
}

int peekQueue(struct Queue *q) {
    if(isQueueEmpty(q)) {
        printf("Error: Queue is empty!\n");
        return -1;
    }
    return q->front->data;
}

void displayQueue(struct Queue *q) {
    if(isQueueEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }
    struct Node *current = q->front;
    printf("Queue: [");
    while(current != NULL) {
        printf("%d", current->data);
        if(current->next != NULL) printf(", ");
        current = current->next;
    }
    printf("] (Front: %d)\n", q->front->data);
}

void freeQueue(struct Queue *q) {
    while(!isQueueEmpty(q)) {
        dequeue(q);
    }
}

int main() {
    struct Stack stack;
    struct Queue queue;
    int choice, subChoice, value;
    
    initStack(&stack);
    initQueue(&queue);
    
    printf("=== Data Structure Demonstration ===\n\n");
    
    do {
        printf("\nMain Menu:\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                do {
                    printf("\nStack Operations:\n");
                    printf("1. Push\n");
                    printf("2. Pop\n");
                    printf("3. Peek\n");
                    printf("4. Display\n");
                    printf("5. Back to Main Menu\n");
                    printf("Enter your choice: ");
                    scanf("%d", &subChoice);
                    
                    switch(subChoice) {
                        case 1:
                            printf("Enter element to push: ");
                            scanf("%d", &value);
                            push(&stack, value);
                            break;
                        case 2: {
                            int popped = pop(&stack);
                            if(popped != -1) {
                                printf("Popped element: %d\n", popped);
                            }
                            break;
                        }
                        case 3: {
                            int top = peekStack(&stack);
                            if(top != -1) {
                                printf("Top element: %d\n", top);
                            }
                            break;
                        }
                        case 4:
                            displayStack(&stack);
                            break;
                        case 5:
                            break;
                        default:
                            printf("Invalid choice!\n");
                    }
                } while(subChoice != 5);
                break;
            
            case 2:
                do {
                    printf("\nQueue Operations:\n");
                    printf("1. Enqueue\n");
                    printf("2. Dequeue\n");
                    printf("3. Front\n");
                    printf("4. Display\n");
                    printf("5. Back to Main Menu\n");
                    printf("Enter your choice: ");
                    scanf("%d", &subChoice);
                    
                    switch(subChoice) {
                        case 1:
                            printf("Enter element to enqueue: ");
                            scanf("%d", &value);
                            enqueue(&queue, value);
                            break;
                        case 2: {
                            int dequeued = dequeue(&queue);
                            if(dequeued != -1) {
                                printf("Dequeued element: %d\n", dequeued);
                            }
                            break;
                        }
                        case 3: {
                            int front = peekQueue(&queue);
                            if(front != -1) {
                                printf("Front element: %d\n", front);
                            }
                            break;
                        }
                        case 4:
                            displayQueue(&queue);
                            break;
                        case 5:
                            break;
                        default:
                            printf("Invalid choice!\n");
                    }
                } while(subChoice != 5);
                break;
            
            case 3:
                printf("Exiting program...\n");
                break;
            
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
    } while(choice != 3);
    
    // Free allocated memory
    freeStack(&stack);
    freeQueue(&queue);
    
    return 0;
}
