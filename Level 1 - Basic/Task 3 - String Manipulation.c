/**
 * Task 3: String Manipulation
 * Level: 1 (Basic)
 * Domain: C/C++ Development
 * 
 * Description: Implements string operations - reverse, count vowels, check palindrome
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX_LENGTH 100

// Function to reverse a string
void reverseString(char *str) {
    int length = strlen(str);
    for(int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

// Function to count vowels in a string
int countVowels(char *str) {
    int count = 0;
    for(int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

// Function to check if a string is a palindrome
bool isPalindrome(char *str) {
    int left = 0;
    int right = strlen(str) - 1;
    
    while(left < right) {
        if(tolower(str[left]) != tolower(str[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main() {
    char str[MAX_LENGTH];
    char choice;
    
    printf("=== String Manipulation Program ===\n\n");
    
    do {
        printf("String Manipulation Menu:\n");
        printf("1. Reverse a string\n");
        printf("2. Count vowels\n");
        printf("3. Check if palindrome\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);
        
        if(choice == '4') {
            break;
        }
        
        printf("Enter a string: ");
        scanf(" %[^\n]s", str); // Read entire line including spaces
        
        switch(choice) {
            case '1': {
                char temp[MAX_LENGTH];
                strcpy(temp, str);
                reverseString(temp);
                printf("Reversed string: %s\n", temp);
                break;
            }
            case '2': {
                int vowelCount = countVowels(str);
                printf("Number of vowels: %d\n", vowelCount);
                break;
            }
            case '3': {
                if(isPalindrome(str)) {
                    printf("\"%s\" is a palindrome!\n", str);
                } else {
                    printf("\"%s\" is not a palindrome.\n", str);
                }
                break;
            }
            default:
                printf("Invalid choice! Please try again.\n");
        }
        printf("\n");
        
    } while(choice != '4');
    
    printf("Exiting program. Goodbye!\n");
    return 0;
}
