# Task 3: Mini Game Development (Tic-Tac-Toe)

**Level:** 3 (Advanced)  
**Domain:** C/C++ Development

## Description

Develop a simple console-based Tic-Tac-Toe game for two players.

## Objectives

1. Implement game logic and display the game board.
2. Check for winning conditions and handle draws.
3. Implement user input and turn switching between players.

## Skills Covered

- Game logic implementation
- 2D arrays
- User input validation
- Game state management

## Requirements

### Game Board

- Represent the 3x3 game board using a 2D array
- Use characters to represent players (e.g., 'X' and 'O')
- Use space or '.' for empty cells

### Game Features

1. **Display Board** - Show the current state of the board with row and column numbers
2. **Player Moves** - Accept player input for row and column (1-3)
3. **Validate Moves** - Check if the selected cell is empty
4. **Turn Management** - Alternate turns between Player 1 (X) and Player 2 (O)
5. **Win Detection** - Check after each move if a player has won
6. **Draw Detection** - Detect when the board is full with no winner
7. **Score Tracking** - Keep track of wins for each player (optional)
8. **Play Again** - Option to start a new game after completion

### Winning Conditions

A player wins by getting three of their marks in a row:
- Horizontally
- Vertically
- Diagonally

### Input Validation

- Ensure row and column inputs are within 1-3
- Ensure the selected cell is empty
- Prompt user to re-enter input if invalid

## Menu-Driven Interface

```
Tic-Tac-Toe Game
1. Play Game
2. View Rules
3. Exit
Enter your choice: 
```

## Example Output

```
Tic-Tac-Toe Game

1. Play Game
2. View Rules
3. Exit
Enter your choice: 1

Player 1: X
Player 2: O

   1   2   3
1    |   |  
  -----------
2    |   |  
  -----------
3    |   |  

Player 1's turn (X)
Enter row (1-3): 1
Enter column (1-3): 1

   1   2   3
1 X |   |  
  -----------
2    |   |  
  -----------
3    |   |  

Player 2's turn (O)
Enter row (1-3): 2
Enter column (1-3): 2

   1   2   3
1 X |   |  
  -----------
2    | O |  
  -----------
3    |   |  

Player 1's turn (X)
Enter row (1-3): 1
Enter column (1-3): 2

   1   2   3
1 X | X |  
  -----------
2    | O |  
  -----------
3    |   |  

... (game continues)

   1   2   3
1 X | X | X
  -----------
2    | O |  
  -----------
3    |   | O

Player 1 wins! Congratulations!

Play again? (y/n): n

Thanks for playing!
```

## Enhanced Features (Bonus)

For additional challenge, implement any of the following:

1. **Computer Opponent** - AI that plays against a single human player
   - Random moves or simple AI logic
   - Difficulty levels (easy, medium, hard)

2. **Scoreboard** - Track wins across multiple games

3. **Game History** - Save and display previous game states

4. **Input Methods** - Allow numeric keypad input (1-9) for moves

5. **Pretty Board** - Enhanced ASCII art for the board

## Submission

- Create a separate folder for your solution
- Include the source code file (e.g., `tic_tac_toe.c` or `tic_tac_toe.cpp`)
- Include a README with:
  - Compilation and execution instructions
  - Explanation of game logic
  - Rules of Tic-Tac-Toe
  - Any enhanced features implemented
