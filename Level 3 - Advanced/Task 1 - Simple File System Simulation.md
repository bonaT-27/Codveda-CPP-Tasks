# Task 1: Simple File System Simulation

**Level:** 3 (Advanced)  
**Domain:** C/C++ Development

## Description

Create a simple simulation of a file system to perform operations like creating, deleting, and reading files.

## Objectives

1. Use file handling functions to simulate file operations.
2. Create a menu-driven program with options for file operations.
3. Implement error handling for invalid inputs or operations.

## Skills Covered

- File I/O
- Structs
- Error handling
- Pointers

## Requirements

### File System Features

Implement the following operations:

1. **Create File** - Create a new file with a given name
2. **Write to File** - Write content to an existing file (append or overwrite)
3. **Read File** - Display the contents of a file
4. **Delete File** - Remove a file from the system
5. **Rename File** - Rename an existing file
6. **List Files** - Display all files in the current directory
7. **File Information** - Show file metadata (size, creation time, etc.)
8. **Copy File** - Create a copy of a file with a new name

### File Metadata Structure

Create a struct to store file information:
```c
struct FileInfo {
    char filename[100];
    char path[256];
    long size;        // in bytes
    char created_at[50];
    char modified_at[50];
};
```

### Error Handling

Handle the following error cases gracefully:
- File not found
- Permission denied
- File already exists (for create operation)
- Invalid file name
- Disk full or write errors
- Directory not found

## Menu-Driven Interface

```
File System Simulator
1. Create File
2. Write to File
3. Read File
4. Delete File
5. Rename File
6. List Files
7. File Information
8. Copy File
9. Exit
Enter your choice: 
```

## Example Output

```
File System Simulator

1. Create File
2. Write to File
3. Read File
4. Delete File
5. Rename File
6. List Files
7. File Information
8. Copy File
9. Exit
Enter your choice: 1
Enter file name: test.txt
File 'test.txt' created successfully.

Enter your choice: 2
Enter file name: test.txt
Enter content (type 'END' on new line to finish):
This is a test file.
It contains multiple lines.
END
Content written to 'test.txt' successfully.

Enter your choice: 3
Enter file name: test.txt
--- Contents of test.txt ---
This is a test file.
It contains multiple lines.
--- End of file ---

Enter your choice: 6
Files in current directory:
1. test.txt (Size: 45 bytes)

Enter your choice: 7
Enter file name: test.txt
File: test.txt
Path: ./test.txt
Size: 45 bytes
Created: 2024-01-15 10:30:45
Modified: 2024-01-15 10:32:10
```

## Implementation Notes

- Use standard C/C++ file I/O functions (`fopen`, `fclose`, `fread`, `fwrite`, etc.)
- For C++, you may use `fstream` classes
- Implement proper error checking for all file operations
- Store files in a designated directory (e.g., `./files/`) within your project
- Consider implementing a simple file system hierarchy (directories/subdirectories) for bonus

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `file_system.c` or `file_system.cpp`)
- Include a README with:
  - Compilation and execution instructions
  - Explanation of error handling approach
  - List of supported operations and limitations
