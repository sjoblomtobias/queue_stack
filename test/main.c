#include <stdio.h>
#include "../src/queue_stack.h"

void print_separator() {
    printf("\n========================================\n");
}

int main() {
    printf("Queue_Stack Implementation Demo\n");
    printf("================================\n\n");
    
    // Create a new queue_stack
    QueueStack* qs = create_queue_stack();
    if (qs == NULL) {
        fprintf(stderr, "Failed to create queue_stack\n");
        return 1;
    }
    
    // Test Queue Operations
    print_separator();
    printf("QUEUE OPERATIONS TEST\n");
    print_separator();
    
    printf("\nEnqueuing elements: 10, 20, 30, 40, 50\n");
    enqueue(qs, 10);
    enqueue(qs, 20);
    enqueue(qs, 30);
    enqueue(qs, 40);
    enqueue(qs, 50);
    printf("Queue contents: ");
    printf("front=%d, size=%d\n", front(qs), qs->size);
    
    printf("\nDequeuing two elements:\n");
    printf("  Dequeued: %d\n", dequeue(qs));
    printf("  Dequeued: %d\n", dequeue(qs));
    printf("Remaining: front=%d, size=%d\n", front(qs), qs->size);
    
    // Clear for stack operations test
    printf("\nClearing queue_stack...\n");
    clear_queue_stack(qs);
    printf("Is empty: %s\n", is_empty(qs) ? "Yes" : "No");
    
    // Test Stack Operations
    print_separator();
    printf("STACK OPERATIONS TEST\n");
    print_separator();
    
    printf("\nPushing elements: 100, 200, 300, 400, 500\n");
    push(qs, 100);
    push(qs, 200);
    push(qs, 300);
    push(qs, 400);
    push(qs, 500);
    printf("Stack contents: top=%d, size=%d\n", top(qs), qs->size);
    
    printf("\nPopping two elements:\n");
    printf("  Popped: %d\n", pop(qs));
    printf("  Popped: %d\n", pop(qs));
    printf("Remaining: top=%d, size=%d\n", top(qs), qs->size);
    
    // Clear for mixed operations test
    printf("\nClearing queue_stack...\n");
    clear_queue_stack(qs);
    
    // Test Mixed Operations
    print_separator();
    printf("MIXED OPERATIONS TEST\n");
    print_separator();
    
    printf("\nDemonstrating mixed queue and stack operations:\n");
    printf("  Push 1\n");
    push(qs, 1);
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    printf("\n  Enqueue 2\n");
    enqueue(qs, 2);
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    printf("\n  Push 3\n");
    push(qs, 3);
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    printf("\n  Enqueue 4\n");
    enqueue(qs, 4);
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    printf("\n  Pop (removes from top/rear): %d\n", pop(qs));
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    printf("\n  Dequeue (removes from front): %d\n", dequeue(qs));
    printf("    front=%d, top=%d, size=%d\n", front(qs), top(qs), qs->size);
    
    // Test utility functions
    print_separator();
    printf("UTILITY FUNCTIONS TEST\n");
    print_separator();
    
    printf("\nCurrent size: %d\n", qs->size);
    printf("Is empty: %s\n", is_empty(qs) ? "Yes" : "No");
    
    printf("\nClearing all elements...\n");
    clear_queue_stack(qs);
    printf("Size after clear: %d\n", qs->size);
    printf("Is empty: %s\n", is_empty(qs) ? "Yes" : "No");
    
    // Test edge cases
    print_separator();
    printf("EDGE CASES TEST\n");
    print_separator();
    
    printf("\nTrying to dequeue from empty queue_stack:\n");
    int result = dequeue(qs);
    printf("Result: %d\n", result);
    
    printf("\nTrying to pop from empty queue_stack:\n");
    result = pop(qs);
    printf("Result: %d\n", result);
    
    printf("\nAdding one element and removing it:\n");
    push(qs, 999);
    printf("  Pushed 999, size=%d\n", qs->size);
    printf("  Popped: %d\n", pop(qs));
    printf("  Is empty: %s\n", is_empty(qs) ? "Yes" : "No");
    
    // Cleanup
    print_separator();
    printf("\nCleaning up and destroying queue_stack...\n");
    destroy_queue_stack(qs);
    printf("Done!\n");
    
    return 0;
}
