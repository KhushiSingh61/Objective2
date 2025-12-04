# Objective2

README
Tic-Tac-Toe Game (C Program)

This project is a simple console-based Tic-Tac-Toe game written in C.
Two players, X and O, take turns entering positions on a 3×3 grid.
The program checks for valid moves, prints the board after every turn,
and detects wins or a draw.

How to Compile and Run (Windows)
1. Install MinGW (GCC compiler)

Download from:
https://sourceforge.net/projects/mingw/

During installation, choose:
✔ mingw32-gcc-g++

2. Add MinGW to PATH

Add the following to your system environment variables:

C:\MinGW\bin

3. Compile the Program

Save the code in a file named:

tic_tac_toe.c


Open Command Prompt inside the folder and run:

gcc tic_tac_toe.c -o tictactoe.exe


This will create a file named:

tictactoe.exe

4. Run the Game

In the same Command Prompt, type:

tictactoe.exe


The game will start and ask players to enter row and column numbers (1–3).
