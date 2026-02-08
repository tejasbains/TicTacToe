#include "TicTacToe.h"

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
