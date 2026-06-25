/**
 * Task 2: Sorting and Searching Algorithms
 * Level: 2 (Intermediate)
 * Domain: C/C++ Development
 * 
 * Description: Implements sorting and searching algorithms
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define MAX_SIZE 100

int arr[MAX_SIZE];
int size = 0;

// Function to generate random array
void generateRandomArray(int n) {
    if(n > MAX_SIZE) {
        printf("Error: Array size exceeds maximum limit!\n");
        return;
    }
    size = n;
    srand(time(0));
    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 100; // Random numbers between 0 and 99
    }
    printf("Generated random array of size %d.\n", size);
}

// Function to enter array manually
void enterArrayManually() {
    printf("Enter array size (max %d): ", MAX_SIZE);
    scanf("%d", &size);
    if(size > MAX_SIZE) {
        printf("Error: Array size exceeds maximum limit!\n");
        size = MAX_SIZE;
    }
    printf("Enter %d elements:\n", size);
    for(int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
}

// Function to display array
void displayArray() {
    if(size == 0) {
        printf("Array is empty!\n");
        return;
    }
    printf("Array: [");
    for(int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if(i < size - 1) printf(", ");
    }
    printf("]\n");
}

// Bubble Sort
void bubbleSort() {
    if(size == 0) {
        printf("Array is empty!\n");
        return;
    }
    
    int comparisons = 0, swaps = 0;
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            comparisons++;
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }
    printf("\nBubble Sort:\n");
    printf("Comparisons: %d\n", comparisons);
    printf("Swaps: %d\n", swaps);
    printf("Sorted array: ");
    displayArray();
}

// Selection Sort
void selectionSort() {
    if(size == 0) {
        printf("Array is empty!\n");
        return;
    }
    
    int comparisons = 0, swaps = 0;
    for(int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for(int j = i + 1; j < size; j++) {
            comparisons++;
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if(minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swaps++;
        }
    }
    printf("\nSelection Sort:\n");
    printf("Comparisons: %d\n", comparisons);
    printf("Swaps: %d\n", swaps);
    printf("Sorted array: ");
    displayArray();
}

// Insertion Sort
void insertionSort() {
    if(size == 0) {
        printf("Array is empty!\n");
        return;
    }
    
    int comparisons = 0, swaps = 0;
    for(int i = 1; i < size; i++) {
        int key = arr[i];
        int j = i - 1;
        
        while(j >= 0 && arr[j] > key) {
            comparisons++;
            arr[j + 1] = arr[j];
            j--;
            swaps++;
        }
        arr[j + 1] = key;
    }
    printf("\nInsertion Sort:\n");
    printf("Comparisons: %d\n", comparisons);
    printf("Swaps: %d\n", swaps);
    printf("Sorted array: ");
    displayArray();
}

// Linear Search
int linearSearch(int target) {
    if(size == 0) {
        printf("Array is empty!\n");
        return -1;
    }
    
    for(int i = 0; i < size; i++) {
        if(arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// Binary Search (requires sorted array)
int binarySearch(int target) {
    if(size == 0) {
        printf("Array is empty!\n");
        return -1;
    }
    
    int left = 0, right = size - 1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == target) {
            return mid;
        } else if(arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    int choice, subChoice, target, n;
    
    printf("=== Sorting and Searching Algorithms ===\n\n");
    
    do {
        printf("\nMain Menu:\n");
        printf("1. Generate Random Array\n");
        printf("2. Enter Array Manually\n");
        printf("3. Sort Array\n");
        printf("4. Search Element\n");
        printf("5. Display Array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Enter array size: ");
                scanf("%d", &n);
                generateRandomArray(n);
                break;
            case 2:
                enterArrayManually();
                break;
            case 3:
                if(size == 0) {
                    printf("Array is empty! Please create an array first.\n");
                    break;
                }
                printf("\nSorting Options:\n");
                printf("1. Bubble Sort\n");
                printf("2. Selection Sort\n");
                printf("3. Insertion Sort\n");
                printf("Enter choice: ");
                scanf("%d", &subChoice);
                
                switch(subChoice) {
                    case 1: bubbleSort(); break;
                    case 2: selectionSort(); break;
                    case 3: insertionSort(); break;
                    default: printf("Invalid choice!\n");
                }
                break;
            case 4:
                if(size == 0) {
                    printf("Array is empty! Please create an array first.\n");
                    break;
                }
                printf("\nSearch Options:\n");
                printf("1. Linear Search\n");
                printf("2. Binary Search (array must be sorted)\n");
                printf("Enter choice: ");
                scanf("%d", &subChoice);
                
                printf("Enter element to search: ");
                scanf("%d", &target);
                
                int index;
                if(subChoice == 1) {
                    index = linearSearch(target);
                } else if(subChoice == 2) {
                    index = binarySearch(target);
                } else {
                    printf("Invalid choice!\n");
                    break;
                }
                
                if(index != -1) {
                    printf("Element found at index %d.\n", index);
                } else {
                    printf("Element not found in the array.\n");
                }
                break;
            case 5:
                displayArray();
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
    } while(choice != 6);
    
    return 0;
}
