/**
 * Task 2: Multithreaded Application - Producer-Consumer Problem
 * Level: 3 (Advanced)
 * Domain: C/C++ Development
 * 
 * Description: Simulates producer-consumer problem using pthreads
 * Author: Codveda Technology Internship
 * 
 * Compile with: gcc producer_consumer.c -o producer_consumer -pthread
 */

#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>
#include <time.h>
#include <stdbool.h>

#define BUFFER_SIZE 10
#define MAX_ITEMS 20

// Shared buffer
int buffer[BUFFER_SIZE];
int count = 0;          // Number of items in buffer
int front = 0;          // Index of front element
int rear = 0;           // Index where next element will be inserted

// Mutex and condition variables
pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;
pthread_cond_t cond_producer = PTHREAD_COND_INITIALIZER;
pthread_cond_t cond_consumer = PTHREAD_COND_INITIALIZER;

// Global counters
int total_produced = 0;
int total_consumed = 0;

// Producer function
void* producer(void* arg) {
    int producer_id = *(int*)arg;
    int items_to_produce = MAX_ITEMS;
    
    for(int i = 0; i < items_to_produce; i++) {
        // Generate a random number
        int item = rand() % 100;
        
        // Lock mutex
        pthread_mutex_lock(&mutex);
        
        // Wait if buffer is full
        while(count == BUFFER_SIZE) {
            printf("[Producer %d] Buffer full, waiting...\n", producer_id);
            pthread_cond_wait(&cond_producer, &mutex);
        }
        
        // Add item to buffer
        buffer[rear] = item;
        rear = (rear + 1) % BUFFER_SIZE;
        count++;
        total_produced++;
        
        printf("[Producer %d] Produced: %d (Buffer: %d/%d)\n", producer_id, item, count, BUFFER_SIZE);
        
        // Signal consumer that buffer is not empty
        pthread_cond_signal(&cond_consumer);
        
        // Unlock mutex
        pthread_mutex_unlock(&mutex);
        
        // Sleep for a random time
        usleep(rand() % 500000); // 0-500ms
    }
    
    printf("[Producer %d] Finished producing.\n", producer_id);
    pthread_exit(NULL);
}

// Consumer function
void* consumer(void* arg) {
    int consumer_id = *(int*)arg;
    int items_to_consume = MAX_ITEMS;
    
    for(int i = 0; i < items_to_consume; i++) {
        // Lock mutex
        pthread_mutex_lock(&mutex);
        
        // Wait if buffer is empty
        while(count == 0) {
            printf("[Consumer %d] Buffer empty, waiting...\n", consumer_id);
            pthread_cond_wait(&cond_consumer, &mutex);
        }
        
        // Remove item from buffer
        int item = buffer[front];
        front = (front + 1) % BUFFER_SIZE;
        count--;
        total_consumed++;
        
        printf("[Consumer %d] Consumed: %d (Buffer: %d/%d)\n", consumer_id, item, count, BUFFER_SIZE);
        
        // Signal producer that buffer is not full
        pthread_cond_signal(&cond_producer);
        
        // Unlock mutex
        pthread_mutex_unlock(&mutex);
        
        // Sleep for a random time
        usleep(rand() % 500000); // 0-500ms
    }
    
    printf("[Consumer %d] Finished consuming.\n", consumer_id);
    pthread_exit(NULL);
}

int main() {
    int num_producers, num_consumers;
    
    printf("=== Producer-Consumer Simulation ===\n\n");
    printf("Enter buffer size: ");
    scanf("%d", &BUFFER_SIZE);
    
    // Validate buffer size
    if(BUFFER_SIZE <= 0) {
        printf("Error: Buffer size must be positive! Using default value 10.\n");
        BUFFER_SIZE = 10;
    }
    
    printf("Enter number of producers: ");
    scanf("%d", &num_producers);
    
    if(num_producers <= 0) {
        printf("Error: Number of producers must be positive! Using default value 2.\n");
        num_producers = 2;
    }
    
    printf("Enter number of consumers: ");
    scanf("%d", &num_consumers);
    
    if(num_consumers <= 0) {
        printf("Error: Number of consumers must be positive! Using default value 3.\n");
        num_consumers = 3;
    }
    
    printf("Enter items per producer/consumer: ");
    scanf("%d", &MAX_ITEMS);
    
    if(MAX_ITEMS <= 0) {
        printf("Error: Items must be positive! Using default value 20.\n");
        MAX_ITEMS = 20;
    }
    
    // Initialize random seed
    srand(time(0));
    
    // Create producer and consumer IDs
    int *producer_ids = malloc(num_producers * sizeof(int));
    int *consumer_ids = malloc(num_consumers * sizeof(int));
    
    for(int i = 0; i < num_producers; i++) {
        producer_ids[i] = i + 1;
    }
    
    for(int i = 0; i < num_consumers; i++) {
        consumer_ids[i] = i + 1;
    }
    
    // Create producer threads
    pthread_t producer_threads[num_producers];
    for(int i = 0; i < num_producers; i++) {
        pthread_create(&producer_threads[i], NULL, producer, &producer_ids[i]);
    }
    
    // Create consumer threads
    pthread_t consumer_threads[num_consumers];
    for(int i = 0; i < num_consumers; i++) {
        pthread_create(&consumer_threads[i], NULL, consumer, &consumer_ids[i]);
    }
    
    printf("\nStarting simulation...\n\n");
    
    // Wait for all producer threads to complete
    for(int i = 0; i < num_producers; i++) {
        pthread_join(producer_threads[i], NULL);
    }
    
    // Wait for all consumer threads to complete
    for(int i = 0; i < num_consumers; i++) {
        pthread_join(consumer_threads[i], NULL);
    }
    
    // Cleanup
    free(producer_ids);
    free(consumer_ids);
    
    printf("\n=== Simulation Complete ===\n");
    printf("Total produced: %d\n", total_produced);
    printf("Total consumed: %d\n", total_consumed);
    
    // Destroy mutex and condition variables
    pthread_mutex_destroy(&mutex);
    pthread_cond_destroy(&cond_producer);
    pthread_cond_destroy(&cond_consumer);
    
    return 0;
}
