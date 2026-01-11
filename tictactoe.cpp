#include <iostream>

using namespace std;

class TicTacToe
{
    private:
        static const int SIZE = 3;
        char board[SIZE][SIZE];
        char winner;
        const char Player1 = 'X';
        const char Player2 = 'O';
        char currentPlayer = 'X';
        int turnCount = 0;
        bool win = false;
        bool draw = false;
    public:
        bool checkConditions();
        void printBoard();
        void populateBoard();
        void initializeBoard();
        void checkHorizontal();
        void checkVertical();
        void checkDiagonal();
        void checkDraw();
        void turnStart();
        void gameEnd();
};

int main()
{
    TicTacToe game;
    while (game.checkConditions())
    {
        game.turnStart();
    }
    game.gameEnd();
    return 0;
}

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
        board[row - 1][column - 1] = currentPlayer;
    }
    else
    {
        cout << "invalid entry, reenter values" << endl;
        populateBoard();
    }
}

//sets to ' '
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
    //player is X or O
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

//turn start checks for win/draw conditions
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

//prints results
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