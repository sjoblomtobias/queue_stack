# 🔄 Queue_Stack Data Structure in C

A hybrid data structure implementation in C that combines the functionality of both a queue 🎫 and a stack 📚, allowing elements to be manipulated from both ends of the structure.

## ✨ Features

### 🎫 Queue Operations
- **Enqueue**: Add elements to the rear of the queue
- **Dequeue**: Remove elements from the front of the queue (FIFO)
- **Front**: View the front element without removing it

### 📚 Stack Operations
- **Push**: Add elements to the top of the stack
- **Pop**: Remove elements from the top of the stack (LIFO)
- **Top**: View the top element without removing it

### 🛠️ Utility Functions
- ✅ Check if the structure is empty
- 🧹 Clear all elements
- 🏗️ Create and destroy queue_stack instances

## 🏗️ Implementation Details

The queue_stack is implemented using a **doubly linked list** 🔗, where:
- The `front` pointer represents the front of the queue (bottom of the stack)
- The `rear` pointer represents the rear of the queue (top of the stack)
- Each node contains `data`, `next`, and `prev` pointers

This design allows **O(1)** ⚡ time complexity for all operations.

## 🔨 Building the Project

### Using Make
```bash
# Build the project
make

# Build and run the demo 🚀
make run

# Clean compiled files 🧹
make clean

# Rebuild from scratch
make rebuild
```

### Manual Compilation
```bash
mkdir -p out
gcc -Wall -Wextra -std=c99 -g -Isrc -c src/queue_stack.c -o out/queue_stack.o
gcc -Wall -Wextra -std=c99 -g -Isrc -c test/main.c -o out/main.o
gcc -Wall -Wextra -std=c99 -g -Isrc -o out/queue_stack_test out/queue_stack.o out/main.o
./out/queue_stack_test
```

## 💡 Usage Example

```c
#include "queue_stack.h"

int main() {
    // Create a new queue_stack 🏗️
    QueueStack* qs = create_queue_stack();
    
    // Use as a queue 🎫
    enqueue(qs, 10);
    enqueue(qs, 20);
    int front_val = dequeue(qs);  // Returns 10
    
    // Use as a stack 📚
    push(qs, 30);
    push(qs, 40);
    int top_val = pop(qs);  // Returns 40
    
    // Mixed operations 🔄
    enqueue(qs, 50);
    int peek_f = front(qs);  // View front
    int peek_t = top(qs);    // View top
    
    // Check status ✅
    bool empty = is_empty(qs);
    
    // Cleanup 🧹
    destroy_queue_stack(qs);
    
    return 0;
}
```

## 📁 Project Structure

```
queue_stack/
├── 📄 Makefile                  # Build configuration
├── 📜 Pirate-License           # Project license
├── 📖 README.md                # This file
├── out/                        # Build output directory
│   ├── queue_stack.o           # Compiled object file
│   ├── main.o                  # Compiled test object file
│   └── 🚀 queue_stack_test     # Executable
├── src/                        # Source files
│   ├── queue_stack.h           # Header with function prototypes
│   └── queue_stack.c           # Implementation of all operations
└── test/                       # Test files
    └── main.c                  # Comprehensive demo program
```

## ⚠️ Error Handling

The implementation includes error handling for:
- 💥 Memory allocation failures
- 🚫 Operations on empty structures
- ⚡ NULL pointer checks

Error messages are printed to stderr when operations fail.

## 📜 License

This project uses the **Pirate License** 🏴‍☠️.
