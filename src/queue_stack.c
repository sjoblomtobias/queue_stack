#include "queue_stack.h"
#include <stdio.h>
#include <stdlib.h>

// Helper function to create a new node
static Node* create_node(int value) {
    Node* new_node = (Node*)malloc(sizeof(Node));
    if (new_node == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return NULL;
    }
    new_node->data = value;
    new_node->next = NULL;
    new_node->prev = NULL;
    return new_node;
}

// Create and initialize a new queue_stack
QueueStack* create_queue_stack() {
    QueueStack* qs = (QueueStack*)malloc(sizeof(QueueStack));
    if (qs == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return NULL;
    }
    qs->front = NULL;
    qs->rear = NULL;
    qs->size = 0;
    return qs;
}

// Free all nodes and the queue_stack structure
void destroy_queue_stack(QueueStack* qs) {
    if (qs == NULL) return;
    
    clear_queue_stack(qs);
    free(qs);
}

// Clear all elements from the queue_stack
void clear_queue_stack(QueueStack* qs) {
    if (qs == NULL) return;
    
    Node* current = qs->front;
    while (current != NULL) {
        Node* next = current->next;
        free(current);
        current = next;
    }
    
    qs->front = NULL;
    qs->rear = NULL;
    qs->size = 0;
}

// QUEUE OPERATIONS

// Add element to the rear of the queue
bool enqueue(QueueStack* qs, int value) {
    if (qs == NULL) return false;
    
    Node* new_node = create_node(value);
    if (new_node == NULL) return false;
    
    if (is_empty(qs)) {
        // First element
        qs->front = new_node;
        qs->rear = new_node;
    } else {
        // Add to rear
        new_node->prev = qs->rear;
        qs->rear->next = new_node;
        qs->rear = new_node;
    }
    
    qs->size++;
    return true;
}

// Remove and return element from the front of the queue
int dequeue(QueueStack* qs) {
    if (qs == NULL || is_empty(qs)) {
        fprintf(stderr, "Queue is empty\n");
        return -1;
    }
    
    Node* temp = qs->front;
    int value = temp->data;
    
    qs->front = qs->front->next;
    
    if (qs->front == NULL) {
        // Queue is now empty
        qs->rear = NULL;
    } else {
        qs->front->prev = NULL;
    }
    
    free(temp);
    qs->size--;
    return value;
}

// Return element at the front of the queue without removing it
int front(QueueStack* qs) {
    if (qs == NULL || is_empty(qs)) {
        fprintf(stderr, "Queue is empty\n");
        return -1;
    }
    
    return qs->front->data;
}

// STACK OPERATIONS

// Push element onto the top of the stack (same as enqueue - adds to rear/top)
bool push(QueueStack* qs, int value) {
    if (qs == NULL) return false;
    
    Node* new_node = create_node(value);
    if (new_node == NULL) return false;
    
    if (is_empty(qs)) {
        // First element
        qs->front = new_node;
        qs->rear = new_node;
    } else {
        // Add to top (rear)
        new_node->prev = qs->rear;
        qs->rear->next = new_node;
        qs->rear = new_node;
    }
    
    qs->size++;
    return true;
}

// Pop element from the top of the stack
int pop(QueueStack* qs) {
    if (qs == NULL || is_empty(qs)) {
        fprintf(stderr, "Stack is empty\n");
        return -1;
    }
    
    Node* temp = qs->rear;
    int value = temp->data;
    
    qs->rear = qs->rear->prev;
    
    if (qs->rear == NULL) {
        // Stack is now empty
        qs->front = NULL;
    } else {
        qs->rear->next = NULL;
    }
    
    free(temp);
    qs->size--;
    return value;
}

// Return element at the top of the stack without removing it
int top(QueueStack* qs) {
    if (qs == NULL || is_empty(qs)) {
        fprintf(stderr, "Stack is empty\n");
        return -1;
    }
    
    return qs->rear->data;
}

// UTILITY FUNCTIONS

// Check if the queue_stack is empty
bool is_empty(QueueStack* qs) {
    return (qs == NULL || qs->size == 0);
    printf("  Front: %d, Rear/Top: %d\n", qs->front->data, qs->rear->data);
}
