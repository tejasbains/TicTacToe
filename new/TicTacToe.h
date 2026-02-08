#ifndef TICTACTOE_H
#define TICTACTOE_H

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
        
        // Test helper methods (for unit testing)
        void setBoard(int row, int col, char value) { board[row][col] = value; }
        char getBoard(int row, int col) { return board[row][col]; }
        void setCurrentPlayer(char player) { currentPlayer = player; }
        char getCurrentPlayer() { return currentPlayer; }
        bool isWin() { return win; }
        bool isDraw() { return draw; }
        char getWinner() { return winner; }
        int getTurnCount() { return turnCount; }
        void setTurnCount(int count) { turnCount = count; }
        void setWin(bool w) { win = w; }
        void setDraw(bool d) { draw = d; }
};

#endif // TICTACTOE_H
