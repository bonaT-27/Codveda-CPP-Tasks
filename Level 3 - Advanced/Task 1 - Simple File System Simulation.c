/**
 * Task 1: Simple File System Simulation
 * Level: 3 (Advanced)
 * Domain: C/C++ Development
 * 
 * Description: Simulates a simple file system with basic operations
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <stdbool.h>

#define MAX_FILENAME 100
#define MAX_PATH 256
#define FILES_DIR "files"

// Structure to store file information
struct FileInfo {
    char filename[MAX_FILENAME];
    char path[MAX_PATH];
    long size;
    char created_at[50];
    char modified_at[50];
};

// Function to get current timestamp
void getCurrentTimestamp(char *timestamp) {
    time_t now = time(NULL);
    struct tm *tm_info = localtime(&now);
    strftime(timestamp, 50, "%Y-%m-%d %H:%M:%S", tm_info);
}

// Function to get file size
long getFileSize(FILE *file) {
    fseek(file, 0, SEEK_END);
    long size = ftell(file);
    fseek(file, 0, SEEK_SET);
    return size;
}

// Function to get file info
void getFileInfo(const char *filename, struct FileInfo *info) {
    char fullpath[MAX_PATH];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", FILES_DIR, filename);
    
    struct stat fileStat;
    if(stat(fullpath, &fileStat) == 0) {
        strcpy(info->filename, filename);
        strcpy(info->path, fullpath);
        info->size = fileStat.st_size;
        
        // Format creation time
        struct tm *create_time = localtime(&fileStat.st_ctime);
        strftime(info->created_at, 50, "%Y-%m-%d %H:%M:%S", create_time);
        
        // Format modification time
        struct tm *mod_time = localtime(&fileStat.st_mtime);
        strftime(info->modified_at, 50, "%Y-%m-%d %H:%M:%S", mod_time);
    } else {
        // Default values if stat fails
        strcpy(info->filename, filename);
        strcpy(info->path, fullpath);
        info->size = 0;
        strcpy(info->created_at, "Unknown");
        strcpy(info->modified_at, "Unknown");
    }
}

// Function to create files directory if it doesn't exist
void createFilesDirectory() {
    struct stat st = {0};
    if(stat(FILES_DIR, &st) == -1) {
        mkdir(FILES_DIR, 0700);
        printf("Created 'files' directory.\n");
    }
}

// Function to create a new file
void createFile() {
    char filename[MAX_FILENAME];
    printf("\nEnter file name: ");
    scanf(" %[^\n]s", filename);
    
    char fullpath[MAX_PATH];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", FILES_DIR, filename);
    
    FILE *file = fopen(fullpath, "w");
    if(file == NULL) {
        printf("Error: Could not create file '%s'!\n", filename);
        return;
    }
    
    fclose(file);
    printf("File '%s' created successfully.\n", filename);
}

// Function to write to a file
void writeToFile() {
    char filename[MAX_FILENAME];
    printf("\nEnter file name: ");
    scanf(" %[^\n]s", filename);
    
    char fullpath[MAX_PATH];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", FILES_DIR, filename);
    
    FILE *file = fopen(fullpath, "a"); // Append mode
    if(file == NULL) {
        printf("Error: Could not open file '%s' for writing!\n", filename);
        return;
    }
    
    printf("Enter content (type 'END' on a new line to finish):\n");
    char line[1000];
    while(1) {
        scanf(" %[^\n]s", line);
        if(strcmp(line, "END") == 0) {
            break;
        }
        fprintf(file, "%s\n", line);
    }
    
    fclose(file);
    printf("Content written to '%s' successfully.\n", filename);
}

// Function to read a file
void readFile() {
    char filename[MAX_FILENAME];
    printf("\nEnter file name: ");
    scanf(" %[^\n]s", filename);
    
    char fullpath[MAX_PATH];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", FILES_DIR, filename);
    
    FILE *file = fopen(fullpath, "r");
    if(file == NULL) {
        printf("Error: Could not open file '%s' for reading!\n", filename);
        return;
    }
    
    printf("\n--- Contents of %s ---\n", filename);
    char line[1000];
    while(fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }
    printf("--- End of file ---\n");
    
    fclose(file);
}

// Function to delete a file
void deleteFile() {
    char filename[MAX_FILENAME];
    printf("\nEnter file name to delete: ");
    scanf(" %[^\n]s", filename);
    
    char fullpath[MAX_PATH];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", FILES_DIR, filename);
    
    if(remove(fullpath) == 0) {
        printf("File '%s' deleted successfully.\n", filename);
    } else {
        printf("Error: Could not delete file '%s'!\n", filename);
    }
}

// Function to rename a file
void renameFile() {
    char oldname[MAX_FILENAME], newname[MAX_FILENAME];
    printf("\nEnter current file name: ");
    scanf(" %[^\n]s", oldname);
    printf("Enter new file name: ");
    scanf(" %[^\n]s", newname);
    
    char oldpath[MAX_PATH], newpath[MAX_PATH];
    snprintf(oldpath, sizeof(oldpath), "%s/%s", FILES_DIR, oldname);
    snprintf(newpath, sizeof(newpath), "%s/%s", FILES_DIR, newname);
    
    if(rename(oldpath, newpath) == 0) {
        printf("File '%s' renamed to '%s' successfully.\n", oldname, newname);
    } else {
        printf("Error: Could not rename file!\n");
    }
}

// Function to list all files
void listFiles() {
    printf("\nFiles in directory:\n");
    
    FILE *pipe = popen("ls -1 files/ 2>/dev/null", "r");
    if(pipe == NULL) {
        printf("Error: Could not list files!\n");
        return;
    }
    
    char filename[MAX_FILENAME];
    int count = 0;
    struct FileInfo info;
    
    while(fgets(filename, sizeof(filename), pipe) != NULL) {
        // Remove newline
        filename[strcspn(filename, "\n")] = 0;
        if(strlen(filename) > 0) {
            count++;
            getFileInfo(filename, &info);
            printf("%d. %s (Size: %ld bytes)\n", count, filename, info.size);
        }
    }
    
    pclose(pipe);
    
    if(count == 0) {
        printf("No files found.\n");
    }
}

// Function to display file information
void displayFileInfo() {
    char filename[MAX_FILENAME];
    printf("\nEnter file name: ");
    scanf(" %[^\n]s", filename);
    
    struct FileInfo info;
    getFileInfo(filename, &info);
    
    printf("\nFile Information:\n");
    printf("Filename: %s\n", info.filename);
    printf("Path: %s\n", info.path);
    printf("Size: %ld bytes\n", info.size);
    printf("Created: %s\n", info.created_at);
    printf("Modified: %s\n", info.modified_at);
}

// Function to copy a file
void copyFile() {
    char src[MAX_FILENAME], dest[MAX_FILENAME];
    printf("\nEnter source file name: ");
    scanf(" %[^\n]s", src);
    printf("Enter destination file name: ");
    scanf(" %[^\n]s", dest);
    
    char srcpath[MAX_PATH], destpath[MAX_PATH];
    snprintf(srcpath, sizeof(srcpath), "%s/%s", FILES_DIR, src);
    snprintf(destpath, sizeof(destpath), "%s/%s", FILES_DIR, dest);
    
    FILE *srcFile = fopen(srcpath, "r");
    if(srcFile == NULL) {
        printf("Error: Could not open source file!\n");
        return;
    }
    
    FILE *destFile = fopen(destpath, "w");
    if(destFile == NULL) {
        printf("Error: Could not create destination file!\n");
        fclose(srcFile);
        return;
    }
    
    char buffer[1024];
    size_t bytes;
    while((bytes = fread(buffer, 1, sizeof(buffer), srcFile)) > 0) {
        fwrite(buffer, 1, bytes, destFile);
    }
    
    fclose(srcFile);
    fclose(destFile);
    
    printf("File '%s' copied to '%s' successfully.\n", src, dest);
}

int main() {
    int choice;
    
    // Create files directory
    createFilesDirectory();
    
    printf("=== File System Simulator ===\n\n");
    
    do {
        printf("\nMain Menu:\n");
        printf("1. Create File\n");
        printf("2. Write to File\n");
        printf("3. Read File\n");
        printf("4. Delete File\n");
        printf("5. Rename File\n");
        printf("6. List Files\n");
        printf("7. File Information\n");
        printf("8. Copy File\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                createFile();
                break;
            case 2:
                writeToFile();
                break;
            case 3:
                readFile();
                break;
            case 4:
                deleteFile();
                break;
            case 5:
                renameFile();
                break;
            case 6:
                listFiles();
                break;
            case 7:
                displayFileInfo();
                break;
            case 8:
                copyFile();
                break;
            case 9:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
    } while(choice != 9);
    
    return 0;
}
