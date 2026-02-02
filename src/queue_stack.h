#ifndef QUEUE_STACK_H
#define QUEUE_STACK_H

#include <stdbool.h>

// Node structure for the doubly linked list
typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} Node;

// Queue_Stack structure supporting both queue and stack operations
typedef struct QueueStack {
    Node* front;    // Front of queue / Bottom of stack
    Node* rear;     // Rear of queue / Top of stack
    int size;
} QueueStack;

// Initialization and cleanup
QueueStack* create_queue_stack();
void destroy_queue_stack(QueueStack* qs);
void clear_queue_stack(QueueStack* qs);

// Queue operations
bool enqueue(QueueStack* qs, int value);
int dequeue(QueueStack* qs);
int front(QueueStack* qs);

// Stack operations
bool push(QueueStack* qs, int value);
int pop(QueueStack* qs);
int top(QueueStack* qs);

// Utility functions
bool is_empty(QueueStack* qs);

#endif // QUEUE_STACK_H
