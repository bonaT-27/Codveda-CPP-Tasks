# Task 2: Multithreaded Application

**Level:** 3 (Advanced)  
**Domain:** C/C++ Development

## Description

Build a multithreaded program that simulates a simple producer-consumer problem.

## Objectives

1. Use POSIX threads (pthreads) to create producer and consumer threads.
2. Implement synchronization using mutexes and condition variables.
3. Ensure threads operate in a safe and synchronized manner.

## Skills Covered

- Multithreading (pthreads)
- Thread synchronization
- Mutexes and condition variables
- Concurrent programming

## Requirements

### Producer-Consumer Problem

Simulate the classic producer-consumer scenario where:
- **Producer threads** generate data and add it to a shared buffer
- **Consumer threads** remove data from the buffer and process it
- The buffer has a limited capacity
- Producers wait when the buffer is full
- Consumers wait when the buffer is empty

### Implementation Details

1. **Shared Buffer**
   - Implement a circular buffer (queue) with fixed capacity
   - Buffer should store integers or simple data items

2. **Producer Threads**
   - Each producer generates random numbers
   - Adds numbers to the buffer
   - Sleeps for a random time between productions
   - Stops after producing a specified number of items

3. **Consumer Threads**
   - Each consumer removes numbers from the buffer
   - Processes the numbers (e.g., prints or sums them)
   - Sleeps for a random time between consumptions
   - Stops after consuming a specified number of items

4. **Synchronization**
   - Use mutex to protect access to the shared buffer
   - Use condition variables to signal when buffer is not full/empty
   - Ensure no deadlocks or race conditions

### Thread Management

- Allow user to specify:
  - Number of producer threads
  - Number of consumer threads
  - Buffer size
  - Number of items each thread should produce/consume
- Wait for all threads to complete before exiting
- Clean up all thread resources properly

## Example Output

```
Producer-Consumer Simulation

Enter buffer size: 5
Enter number of producers: 2
Enter number of consumers: 3
Enter items per producer: 10

Starting simulation...

[Producer 1] Produced: 42 (Buffer: 1/5)
[Producer 2] Produced: 17 (Buffer: 2/5)
[Consumer 1] Consumed: 42 (Buffer: 1/5)
[Producer 1] Produced: 89 (Buffer: 2/5)
[Consumer 2] Consumed: 17 (Buffer: 1/5)
[Producer 2] Produced: 56 (Buffer: 2/5)
[Consumer 3] Consumed: 89 (Buffer: 1/5)
...

Simulation complete!
Total produced: 20
Total consumed: 20
```

## Code Structure

```c
// Suggested structure for C using pthreads

#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

#define BUFFER_SIZE 10

int buffer[BUFFER_SIZE];
int count = 0;
int front = 0;
int rear = 0;

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t cond_producer = PTHREAD_COND_INITIALIZER;
pthread_cond_t cond_consumer = PTHREAD_COND_INITIALIZER;

void* producer(void* arg) {
    // Producer logic
    // Lock mutex
    // Wait if buffer is full
    // Add item to buffer
    // Signal consumer
    // Unlock mutex
}

void* consumer(void* arg) {
    // Consumer logic
    // Lock mutex
    // Wait if buffer is empty
    // Remove item from buffer
    // Signal producer
    // Unlock mutex
}

int main() {
    // Create producer and consumer threads
    // Join all threads
    // Cleanup
}
```

## For C++ Implementation

Alternatively, use C++11 threads:
```cpp
#include <thread>
#include <mutex>
#include <condition_variable>
#include <queue>

std::queue<int> buffer;
std::mutex mtx;
std::condition_variable cv_producer;
std::condition_variable cv_consumer;

void producer(int id, int items) {
    // Use std::lock_guard and condition variables
}

void consumer(int id, int items) {
    // Use std::unique_lock and condition variables
}
```

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `producer_consumer.c` or `producer_consumer.cpp`)
- Include a Makefile for compilation (pthreads requires `-pthread` flag)
- Include a README with:
  - Compilation instructions (note: use `-pthread` flag for gcc)
  - Explanation of synchronization mechanism
  - How to run the program
  - Sample output
