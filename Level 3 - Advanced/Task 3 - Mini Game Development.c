/**
 * Task 3: Mini Game Development - Tic-Tac-Toe
 * Level: 3 (Advanced)
 * Domain: C/C++ Development
 * 
 * Description: Console-based Tic-Tac-Toe game for two players
 * Author: Codveda Technology Internship
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

#define SIZE 3

// Game board
char board[SIZE][SIZE];

// Player scores
int player1_wins = 0;
int player2_wins = 0;
int draws = 0;

// Function to initialize the board
void initializeBoard() {
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            board[i][j] = ' '; // Empty space
        }
    }
}

// Function to display the board
void displayBoard() {
    printf("\n");
    printf("   1   2   3\n");
    for(int i = 0; i < SIZE; i++) {
        printf(" %d ", i + 1);
        for(int j = 0; j < SIZE; j++) {
            printf(" %c ", board[i][j]);
            if(j < SIZE - 1) {
                printf("|");
            }
        }
        printf("\n");
        if(i < SIZE - 1) {
            printf("  -----------\n");
        }
    }
    printf("\n");
}

// Function to check if the board is full
bool isBoardFull() {
    for(int i = 0; i < SIZE; i++) {
        for(int j = 0; j < SIZE; j++) {
            if(board[i][j] == ' ') {
                return false;
            }
        }
    }
    return true;
}

// Function to check if a player has won
bool checkWin(char player) {
    // Check rows
    for(int i = 0; i < SIZE; i++) {
        if(board[i][0] == player && board[i][1] == player && board[i][2] == player) {
            return true;
        }
    }
    
    // Check columns
    for(int j = 0; j < SIZE; j++) {
        if(board[0][j] == player && board[1][j] == player && board[2][j] == player) {
            return true;
        }
    }
    
    // Check diagonals
    if(board[0][0] == player && board[1][1] == player && board[2][2] == player) {
        return true;
    }
    
    if(board[0][2] == player && board[1][1] == player && board[2][0] == player) {
        return true;
    }
    
    return false;
}

// Function to get player move
bool getPlayerMove(int player, int *row, int *col) {
    char symbol = (player == 1) ? 'X' : 'O';
    
    printf("Player %d's turn (%c)\n", player, symbol);
    printf("Enter row (1-3): ");
    scanf("%d", row);
    printf("Enter column (1-3): ");
    scanf("%d", col);
    
    // Validate input
    if(*row < 1 || *row > SIZE || *col < 1 || *col > SIZE) {
        printf("Invalid input! Row and column must be between 1 and 3.\n");
        return false;
    }
    
    // Convert to 0-based index
    (*row)--;
    (*col)--;
    
    // Check if cell is empty
    if(board[*row][*col] != ' ') {
        printf("Error: Cell already occupied!\n");
        return false;
    }
    
    return true;
}

// Function to display game rules
void displayRules() {
    printf("\n=== Tic-Tac-Toe Rules ===\n");
    printf("1. The game is played on a 3x3 grid.\n");
    printf("2. Player 1 uses 'X' and Player 2 uses 'O'.\n");
    printf("3. Players take turns placing their symbol on the board.\n");
    printf("4. The first player to get 3 of their symbols in a row (horizontally, vertically, or diagonally) wins!\n");
    printf("5. If all cells are filled and no one has 3 in a row, the game is a draw.\n");
    printf("6. Enter row and column numbers (1-3) to make your move.\n\n");
}

// Function to display scoreboard
void displayScoreboard() {
    printf("\n=== Scoreboard ===\n");
    printf("Player 1 (X): %d wins\n", player1_wins);
    printf("Player 2 (O): %d wins\n", player2_wins);
    printf("Draws: %d\n\n", draws);
}

// Function to play a game
void playGame() {
    initializeBoard();
    int currentPlayer = 1; // Player 1 starts
    int row, col;
    char symbol;
    
    do {
        displayBoard();
        displayScoreboard();
        
        symbol = (currentPlayer == 1) ? 'X' : 'O';
        
        while(1) {
            if(getPlayerMove(currentPlayer, &row, &col)) {
                board[row][col] = symbol;
                break;
            }
        }
        
        // Check if current player has won
        if(checkWin(symbol)) {
            displayBoard();
            printf("Player %d wins! Congratulations!\n", currentPlayer);
            if(currentPlayer == 1) {
                player1_wins++;
            } else {
                player2_wins++;
            }
            break;
        }
        
        // Check if board is full (draw)
        if(isBoardFull()) {
            displayBoard();
            printf("It's a draw!\n");
            draws++;
            break;
        }
        
        // Switch players
        currentPlayer = (currentPlayer == 1) ? 2 : 1;
        
    } while(1);
}

int main() {
    int choice;
    char playAgain;
    
    printf("=== Tic-Tac-Toe Game ===\n\n");
    
    do {
        printf("Main Menu:\n");
        printf("1. Play Game\n");
        printf("2. View Rules\n");
        printf("3. View Scoreboard\n");
        printf("4. Reset Scores\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                playGame();
                printf("\nPlay again? (y/n): ");
                scanf(" %c", &playAgain);
                if(playAgain == 'y' || playAgain == 'Y') {
                    // Continue to next game
                } else {
                    printf("\nThanks for playing!\n");
                }
                break;
            case 2:
                displayRules();
                break;
            case 3:
                displayScoreboard();
                break;
            case 4:
                player1_wins = 0;
                player2_wins = 0;
                draws = 0;
                printf("Scores reset!\n");
                break;
            case 5:
                printf("Exiting program...\n");
                printf("\nFinal Scoreboard:\n");
                displayScoreboard();
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
    } while(choice != 5);
    
    return 0;
}
