#include <iostream>
#include <string>
#include "game.h"

using namespace std;

int main()
{
    int position;
    int xWins = 0;
    int oWins = 0;
    int draws = 0;
    string playAgain;

    cout << "=============================\n";
    cout << "      TIC TAC TOE GAME\n";
    cout << "=============================\n";

    do
    {
        initializeBoard();

        while (true)
        {
            displayBoard();

            cout << "Player " << currentPlayer
                 << ", enter a position (1-9): ";
            cin >> position;

            if (!isValidMove(position))
            {
                cout << "\nInvalid move! Please try again.\n\n";
                continue;
            }

            makeMove(position);

            if (checkWinner())
            {
                displayBoard();

                cout << "\n Player " << currentPlayer
                     << " Wins!\n";

                if (currentPlayer == 'X')
                    xWins++;
                else
                    oWins++;

                break;
            }

            if (checkDraw())
            {
                displayBoard();

                cout << "\nIt's a Draw!\n";
                draws++;

                break;
            }

            switchPlayer();
        }

        showScoreboard(xWins, oWins, draws);

        cout << "\nDo you want to play again? (yes/no): ";
        cin >> playAgain;

    } while (playAgain == "yes" || playAgain == "YES" ||
             playAgain == "Yes" || playAgain == "y" ||
             playAgain == "Y");

    cout << "\n====================================\n";
    cout << " Thank you for playing Tic Tac Toe! \n";
    cout << "====================================\n";

    return 0;
}