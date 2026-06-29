#ifndef GAME_H
#define GAME_H

#include <iostream>
using namespace std;


extern char board[3][3];
extern char currentPlayer;

void initializeBoard();
void displayBoard();
void resetBoard();

bool isValidMove(int position);
void makeMove(int position);
void switchPlayer();

bool checkWinner();
bool checkDraw();


void showScoreboard(int xWins, int oWins, int draws);

#endif