/**
 * Task 1: Simple Student Management System
 * Level: 2 (Intermediate)
 * Domain: C/C++ Development
 * 
 * Description: Console-based program to manage student records with file I/O
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX_STUDENTS 100
#define MAX_NAME_LENGTH 50
#define MAX_ID_LENGTH 20
#define FILENAME "students.dat"

// Structure to represent a student
struct Student {
    char name[MAX_NAME_LENGTH];
    char id[MAX_ID_LENGTH];
    int math;
    int science;
    int english;
    float average;
};

struct Student students[MAX_STUDENTS];
int studentCount = 0;

// Function to calculate average
void calculateAverage(struct Student *s) {
    s->average = (s->math + s->science + s->english) / 3.0;
}

// Function to add a new student
void addStudent() {
    if(studentCount >= MAX_STUDENTS) {
        printf("Error: Maximum number of students reached!\n");
        return;
    }
    
    struct Student newStudent;
    
    printf("\nEnter student name: ");
    scanf(" %[^\n]s", newStudent.name);
    
    printf("Enter student ID: ");
    scanf(" %[^\n]s", newStudent.id);
    
    // Check if ID already exists
    for(int i = 0; i < studentCount; i++) {
        if(strcmp(students[i].id, newStudent.id) == 0) {
            printf("Error: Student with ID '%s' already exists!\n", newStudent.id);
            return;
        }
    }
    
    printf("Enter marks for Math: ");
    scanf("%d", &newStudent.math);
    
    printf("Enter marks for Science: ");
    scanf("%d", &newStudent.science);
    
    printf("Enter marks for English: ");
    scanf("%d", &newStudent.english);
    
    calculateAverage(&newStudent);
    
    students[studentCount] = newStudent;
    studentCount++;
    
    printf("Student added successfully!\n");
}

// Function to display all students
void displayAllStudents() {
    if(studentCount == 0) {
        printf("No students to display.\n");
        return;
    }
    
    printf("\n+------+----------------------------+------+--------+---------+----------+");
    printf("\n| %4s | %-26s | %4s | %-6s | %-7s | %-8s |", "No", "Name", "ID", "Math", "Science", "English");
    printf("\n+------+----------------------------+------+--------+---------+----------+");
    
    for(int i = 0; i < studentCount; i++) {
        printf("\n| %4d | %-26s | %4s | %-6d | %-7d | %-8d |", 
               i + 1, students[i].name, students[i].id, 
               students[i].math, students[i].science, students[i].english);
    }
    
    printf("\n+------+----------------------------+------+--------+---------+----------+\n");
}

// Function to search for a student by ID
void searchStudent() {
    char id[MAX_ID_LENGTH];
    printf("\nEnter student ID to search: ");
    scanf(" %[^\n]s", id);
    
    for(int i = 0; i < studentCount; i++) {
        if(strcmp(students[i].id, id) == 0) {
            printf("\nStudent Found:\n");
            printf("Name: %s\n", students[i].name);
            printf("ID: %s\n", students[i].id);
            printf("Math: %d\n", students[i].math);
            printf("Science: %d\n", students[i].science);
            printf("English: %d\n", students[i].english);
            printf("Average: %.2f\n", students[i].average);
            return;
        }
    }
    
    printf("Student with ID '%s' not found!\n", id);
}

// Function to update a student
void updateStudent() {
    char id[MAX_ID_LENGTH];
    printf("\nEnter student ID to update: ");
    scanf(" %[^\n]s", id);
    
    for(int i = 0; i < studentCount; i++) {
        if(strcmp(students[i].id, id) == 0) {
            printf("Current details:\n");
            printf("1. Name: %s\n", students[i].name);
            printf("2. Math: %d\n", students[i].math);
            printf("3. Science: %d\n", students[i].science);
            printf("4. English: %d\n", students[i].english);
            
            int choice;
            printf("Enter field number to update (1-4): ");
            scanf("%d", &choice);
            
            switch(choice) {
                case 1:
                    printf("Enter new name: ");
                    scanf(" %[^\n]s", students[i].name);
                    break;
                case 2:
                    printf("Enter new Math marks: ");
                    scanf("%d", &students[i].math);
                    calculateAverage(&students[i]);
                    break;
                case 3:
                    printf("Enter new Science marks: ");
                    scanf("%d", &students[i].science);
                    calculateAverage(&students[i]);
                    break;
                case 4:
                    printf("Enter new English marks: ");
                    scanf("%d", &students[i].english);
                    calculateAverage(&students[i]);
                    break;
                default:
                    printf("Invalid choice!\n");
            }
            
            printf("Student updated successfully!\n");
            return;
        }
    }
    
    printf("Student with ID '%s' not found!\n", id);
}

// Function to delete a student
void deleteStudent() {
    char id[MAX_ID_LENGTH];
    printf("\nEnter student ID to delete: ");
    scanf(" %[^\n]s", id);
    
    for(int i = 0; i < studentCount; i++) {
        if(strcmp(students[i].id, id) == 0) {
            // Shift all elements after the deleted one
            for(int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }
            studentCount--;
            printf("Student deleted successfully!\n");
            return;
        }
    }
    
    printf("Student with ID '%s' not found!\n", id);
}

// Function to save students to file
void saveToFile() {
    FILE *file = fopen(FILENAME, "w");
    if(file == NULL) {
        printf("Error: Could not open file for writing!\n");
        return;
    }
    
    for(int i = 0; i < studentCount; i++) {
        fprintf(file, "%s,%s,%d,%d,%d,%.2f\n", 
                students[i].name, students[i].id,
                students[i].math, students[i].science, students[i].english,
                students[i].average);
    }
    
    fclose(file);
    printf("Students saved to file successfully!\n");
}

// Function to load students from file
void loadFromFile() {
    FILE *file = fopen(FILENAME, "r");
    if(file == NULL) {
        printf("No existing data file found.\n");
        return;
    }
    
    studentCount = 0;
    while(studentCount < MAX_STUDENTS && 
          fscanf(file, " %[^,], %[^,],%d,%d,%d,%f\n", 
                 students[studentCount].name, students[studentCount].id,
                 &students[studentCount].math, &students[studentCount].science, 
                 &students[studentCount].english, &students[studentCount].average) == 6) {
        studentCount++;
    }
    
    fclose(file);
    printf("Loaded %d students from file.\n", studentCount);
}

int main() {
    int choice;
    
    // Load existing data
    loadFromFile();
    
    printf("=== Student Management System ===\n\n");
    
    do {
        printf("\nMain Menu:\n");
        printf("1. Add Student\n");
        printf("2. View All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Save to File\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayAllStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                updateStudent();
                break;
            case 5:
                deleteStudent();
                break;
            case 6:
                saveToFile();
                break;
            case 7:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
    } while(choice != 7);
    
    // Save before exiting
    saveToFile();
    
    return 0;
}
