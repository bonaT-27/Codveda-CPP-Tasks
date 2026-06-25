/**
 * Task 2: Number Guessing Game
 * Level: 1 (Basic)
 * Domain: C/C++ Development
 * 
 * Description: A number guessing game where user tries to guess a random number
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define MIN_RANGE 1
#define MAX_RANGE 100
#define MAX_ATTEMPTS 7

int main() {
    int secretNumber, guess, attempts = 0;
    char playAgain;
    
    // Initialize random number generator
    srand(time(0));
    
    printf("=== Number Guessing Game ===\n");
    
    do {
        // Generate random number between MIN_RANGE and MAX_RANGE
        secretNumber = (rand() % (MAX_RANGE - MIN_RANGE + 1)) + MIN_RANGE;
        attempts = 0;
        
        printf("\nWelcome! I'm thinking of a number between %d and %d.\n", MIN_RANGE, MAX_RANGE);
        printf("You have %d attempts to guess it.\n\n", MAX_ATTEMPTS);
        
        bool guessedCorrectly = false;
        
        while(attempts < MAX_ATTEMPTS && !guessedCorrectly) {
            printf("Attempt %d: Enter your guess: ", attempts + 1);
            scanf("%d", &guess);
            attempts++;
            
            if(guess < secretNumber) {
                printf("Too low!\n");
            } else if(guess > secretNumber) {
                printf("Too high!\n");
            } else {
                printf("Correct! You guessed it in %d attempts.\n", attempts);
                guessedCorrectly = true;
            }
        }
        
        if(!guessedCorrectly) {
            printf("\nSorry, you've run out of attempts. The number was %d.\n", secretNumber);
        }
        
        printf("\nWould you like to play again? (y/n): ");
        scanf(" %c", &playAgain); // Space before %c to consume newline
        
    } while(playAgain == 'y' || playAgain == 'Y');
    
    printf("\nThanks for playing!\n");
    return 0;
}
