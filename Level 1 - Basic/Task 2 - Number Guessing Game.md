# Task 2: Number Guessing Game

**Level:** 1 (Basic)  
**Domain:** C/C++ Development

## Description

Build a number guessing game where the program generates a random number, and the user tries to guess it.

## Objectives

1. Use the `rand()` function to generate random numbers.
2. Implement a loop to allow multiple attempts.
3. Provide feedback on whether the guess was too high or too low.

## Skills Covered

- Random number generation
- Loops
- Conditional logic

## Requirements

- Generate a random number between 1 and 100 (inclusive)
- Give the user a limited number of attempts (e.g., 5-10)
- After each guess, inform the user if their guess was too high or too low
- Congratulate the user when they guess correctly
- Display the correct number if the user runs out of attempts
- Include an option to play again

## Example Output

```
Welcome to the Number Guessing Game!
I'm thinking of a number between 1 and 100.
You have 7 attempts to guess it.

Attempt 1: Enter your guess: 50
Too high!

Attempt 2: Enter your guess: 25
Too low!

Attempt 3: Enter your guess: 37
Too high!

Attempt 4: Enter your guess: 31
Correct! You guessed it in 4 attempts.
```

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `guess_game.c` or `guess_game.cpp`)
- Include a README with compilation and execution instructions
