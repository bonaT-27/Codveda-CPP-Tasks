# Task 1: Simple Student Management System

**Level:** 2 (Intermediate)  
**Domain:** C/C++ Development

## Description

Create a console-based program to manage student records, including adding, deleting, and displaying student information.

## Objectives

1. Use structs to represent student data (name, ID, grades).
2. Implement file handling to save and load records.
3. Implement menu-driven options for CRUD (Create, Read, Update, Delete) operations.

## Skills Covered

- Structs
- File I/O
- Arrays
- Pointers

## Requirements

### Student Data Structure
Create a struct to store:
- Student name (string)
- Student ID (integer or string)
- Grades/marks (array or individual subjects)
- Any additional relevant information

### Features to Implement

1. **Add Student** - Add a new student record to the system
2. **View All Students** - Display all student records in a formatted table
3. **Search Student** - Search for a student by ID or name
4. **Update Student** - Update an existing student's information
5. **Delete Student** - Remove a student record from the system
6. **Save to File** - Save all student records to a file
7. **Load from File** - Load student records from a file at startup

### Menu-Driven Interface
```
Student Management System
1. Add Student
2. View All Students
3. Search Student
4. Update Student
5. Delete Student
6. Save to File
7. Exit
Enter your choice: 
```

## Example Output

```
Student Management System

1. Add Student
2. View All Students
3. Search Student
4. Update Student
5. Delete Student
6. Save to File
7. Exit
Enter your choice: 1

Enter student name: John Doe
Enter student ID: S1001
Enter marks for Math: 85
Enter marks for Science: 90
Enter marks for English: 78

Student added successfully!

Enter your choice: 2

Student Records:
+------+-----------+--------+----------+---------+
| ID   | Name      | Math   | Science  | English |
+------+-----------+--------+----------+---------+
| S1001| John Doe  | 85     | 90       | 78      |
+------+-----------+--------+----------+---------+
```

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `student_management.c` or `student_management.cpp`)
- Include sample data file
- Include a README with compilation and execution instructions
