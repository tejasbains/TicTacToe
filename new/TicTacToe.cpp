#include "TicTacToe.h"
#include <iostream>

using namespace std;

bool TicTacToe::checkConditions()
{
    if (!win && !draw)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void TicTacToe::printBoard()
{
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            cout << board[i][j];
            if (j < SIZE - 1)
            {
                cout << " | ";
            }
        }
        if (i < SIZE - 1)
        {
            cout << endl << "---------" << endl;
        }
    }
    cout << endl;
}

void TicTacToe::populateBoard()
{
    int row = -1;
    int column = -1;
    bool invalid = true;

    while (invalid) {
        row = -1;
        column = -1;
        while (row < 1 || row > 3)
        {
            cout << "(re)enter row: ";
            cin >> row;
        }
        while (column < 1 || column > 3)
        {
            cout << "(re)enter column: ";
            cin >> column;
        }
        if (board[row - 1][column - 1] == ' ')
        {
            invalid = false;
            board[row - 1][column - 1] = currentPlayer;
        }
        else {
            cout << "posistion already filled, reenter" << endl;
        }
    }
}

void TicTacToe::initializeBoard()
{
    if (turnCount == 0)
    {
        for (int i = 0; i < SIZE; i++)
        {
            for (int j = 0; j < SIZE; j++)
            {
                board[i][j] = ' ';
            }
        }
    }
}

void TicTacToe::checkHorizontal()
{
    int appear = 0;
    const int TO_WIN = 3;

    for (int i = 0; i < SIZE; i++)
    {
        appear = 0;
        for (int j = 0; j < SIZE; j++)
        {
            if (board[i][j] == currentPlayer)
            {
                appear++;
            }
            if (appear == TO_WIN)
            {
                win = true;
                winner = currentPlayer;
            }
        }
    }
}

void TicTacToe::checkVertical()
{
    int appear = 0;
    const int TO_WIN = 3;

    for (int i = 0; i < SIZE; i++)
    {
        appear = 0;
        for (int j = 0; j < SIZE; j++)
        {
            if (board[j][i] == currentPlayer)
            {
                appear++;
            }
            if (appear == TO_WIN)
            {
                win = true;
                winner = currentPlayer;
            }
        }
    }
}

void TicTacToe::checkDiagonal()
{
    int appear = 0;
    const int TO_WIN = 3;
    const int SIZE_OFFSET = 2;

    //check top left to bottom right
    for (int i = 0; i < SIZE; i++)
    {
        if (board[i][i] == currentPlayer)
        {
            appear++;
        }
        if (appear == TO_WIN)
        {
            if (appear == TO_WIN)
            {
                win = true;
                winner = currentPlayer;
            }
        }
    }
    appear = 0;

    //check top right to bottom left
    for (int i = 0; i < SIZE; i++)
    {
        if (board[i][SIZE_OFFSET-i] == currentPlayer)
        {
            appear++;
        }
        if (appear == TO_WIN)
        {
            if (appear == TO_WIN)
            {
                win = true;
                winner = currentPlayer;
            }
        }
    }
    appear = 0;
}

void TicTacToe::checkDraw()
{
    draw = true;
    if (!win)
    {
        for (int i = 0; i < SIZE; i++)
        {
            for (int j = 0; j < SIZE; j++)
            {
                if (board[i][j] == ' ')
                {
                    draw = false;
                    return;
                }
            }
        }
    }
}

void TicTacToe::turnStart()
{
    if (turnCount % 2 == 0)
    {
        currentPlayer = Player1;
    }
    else
    {
        currentPlayer = Player2;
    }

    initializeBoard();
    printBoard();
    populateBoard();
    checkHorizontal();
    checkVertical();
    checkDiagonal();
    checkDraw();

    turnCount++;
}

void TicTacToe::gameEnd()
{
    if (!draw)
    {
        cout << "The winner is " << winner << endl;
    }
    else
    {
        cout << "The game ended in a draw" << endl;
    }
    cout << "The game was " << turnCount + 1 << " turns long" << endl;
    cout << "the final board was:" << endl;
    printBoard();
    cout << "turning off..." << endl;
}
