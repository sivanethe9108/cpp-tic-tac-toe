#include <iostream>
#include "game.h"

using namespace std;

// Global variables
char board[3][3];
char currentPlayer = 'X';

// Initialize board
void initializeBoard()
{
    char value = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = value++;
        }
    }

    currentPlayer = 'X';
}

// Reset board
void resetBoard()
{
    initializeBoard();
}

// Display board
void displayBoard()
{
    cout << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << " " << board[i][0]
             << " | " << board[i][1]
             << " | " << board[i][2] << endl;

        if (i < 2)
            cout << "---+---+---" << endl;
    }

    cout << endl;
}

// Check whether a move is valid
bool isValidMove(int position)
{
    if (position < 1 || position > 9)
        return false;

    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    if (board[row][col] == 'X' || board[row][col] == 'O')
        return false;

    return true;
}

// Place X or O on the board
void makeMove(int position)
{
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    board[row][col] = currentPlayer;
}

// Switch player
void switchPlayer()
{
    if (currentPlayer == 'X')
        currentPlayer = 'O';
    else
        currentPlayer = 'X';
}

// Check winner
bool checkWinner()
{
    // Rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return true;
    }

    // Columns
    for (int i = 0; i < 3; i++)
    {
        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return true;
    }

    // Main diagonal
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return true;

    // Other diagonal
    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return true;

    return false;
}

// Check draw
bool checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' &&
                board[i][j] != 'O')
            {
                return false;
            }
        }
    }

    return true;
}

// Display scoreboard
void showScoreboard(int xWins, int oWins, int draws)
{
    cout << "\n==========================" << endl;
    cout << "      SCOREBOARD" << endl;
    cout << "==========================" << endl;
    cout << "Player X Wins : " << xWins << endl;
    cout << "Player O Wins : " << oWins << endl;
    cout << "Draws         : " << draws << endl;
    cout << "==========================\n" << endl;
}