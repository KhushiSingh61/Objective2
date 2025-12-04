#include <stdio.h>

char board[3][3];
int moves = 0;

void initializeBoard() {
    for (int i=0; i<3; i++)
        for (int j=0; j<3; j++)
            board[i][j] = ' ';
}

void printBoard() {
    printf("\n");
    for (int i=0; i<3; i++) {
        printf(" ");
        for (int j=0; j<3; j++) {
            printf(" %c ", board[i][j]);
            if (j<2) printf("|");
        }
        printf("\n");
        if (i<2) printf(" ---+---+---\n");
    }
    printf("\n");
}

char checkWin() {
    for (int i=0; i<3; i++) {
        if (board[i][0]==board[i][1] && board[i][1]==board[i][2] && board[i][0]!=' ') return board[i][0];
        if (board[0][i]==board[1][i] && board[1][i]==board[2][i] && board[0][i]!=' ') return board[0][i];
    }
    if (board[0][0]==board[1][1] && board[1][1]==board[2][2] && board[0][0]!=' ') return board[0][0];
    if (board[0][2]==board[1][1] && board[1][1]==board[2][0] && board[0][2]!=' ') return board[0][2];
    return ' ';
}

int main() {
    int row, col;
    char currentPlayer='X';

    initializeBoard();
    printBoard();

    while (moves<9) {
        printf("Player %c, enter row and column (1-3): ", currentPlayer);
        scanf("%d%d", &row, &col);
        row--; col--;
        if (row<0 || row>2 || col<0 || col>2 || board[row][col]!=' ') {
            printf("Invalid move.\n");
            continue;
        }
        board[row][col]=currentPlayer;
        moves++;
        printBoard();

        char winner=checkWin();
        if (winner!=' ') {
            printf("Player %c wins!\n", winner);
            return 0;
        }
        currentPlayer = (currentPlayer=='X') ? 'O' : 'X';
    }
    printf("It's a draw!\n");
    return 0;
}