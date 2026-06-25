# Task 3: Basic Data Structure Implementation

**Level:** 2 (Intermediate)  
**Domain:** C/C++ Development

## Description

Implement data structures such as stacks or queues using arrays or linked lists.

## Objectives

1. Implement push, pop, and display functions for stacks.
2. Implement enqueue, dequeue, and display functions for queues.
3. Demonstrate proper memory management (for linked list implementations).

## Skills Covered

- Data structures
- Dynamic memory allocation
- Linked lists
- Pointers

## Requirements

### Part 1: Stack Implementation

Implement a stack with the following operations:
1. **Push** - Add an element to the top of the stack
2. **Pop** - Remove and return the top element from the stack
3. **Peek/Top** - Return the top element without removing it
4. **Display** - Show all elements in the stack
5. **isEmpty** - Check if the stack is empty
6. **isFull** - Check if the stack is full (for array implementation)

### Part 2: Queue Implementation

Implement a queue with the following operations:
1. **Enqueue** - Add an element to the rear of the queue
2. **Dequeue** - Remove and return the front element from the queue
3. **Front** - Return the front element without removing it
4. **Display** - Show all elements in the queue
5. **isEmpty** - Check if the queue is empty
6. **isFull** - Check if the queue is full (for array implementation)

### Implementation Options

Choose **one** of the following approaches:

**Option A: Array-based Implementation**
- Use static arrays with fixed size
- Implement both stack and queue using arrays

**Option B: Linked List-based Implementation** (Recommended)
- Use dynamic memory allocation
- Implement both stack and queue using linked lists
- Properly manage memory (allocate and deallocate)

## Menu-Driven Interface

```
Data Structure Menu
1. Stack Operations
2. Queue Operations
3. Exit
Enter your choice: 

Stack Operations:
1. Push
2. Pop
3. Peek
4. Display
5. Back to Main Menu

Queue Operations:
1. Enqueue
2. Dequeue
3. Front
4. Display
5. Back to Main Menu
```

## Example Output

```
Data Structure Demonstration

1. Stack Operations
2. Queue Operations
3. Exit
Enter choice: 1

Stack Operations:
1. Push
2. Pop
3. Peek
4. Display
5. Back
Enter choice: 1
Enter element to push: 10

Enter choice: 1
Enter element to push: 20

Enter choice: 1
Enter element to push: 30

Enter choice: 4
Stack: [30, 20, 10] (Top: 30)

Enter choice: 2
Popped element: 30
Stack: [20, 10]

Enter choice: 3
Top element: 20
```

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `data_structures.c` or `data_structures.cpp`)
- Include a README with:
  - Compilation and execution instructions
  - Explanation of chosen implementation approach
  - Memory management considerations (if using linked lists)
