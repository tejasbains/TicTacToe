#define CATCH_CONFIG_MAIN
#include "catch_amalgamated.hpp"
#include "TicTacToe.h"
#include <sstream>
#include <iostream>

using namespace std;

// Helper function to setup game for tests
TicTacToe setupGame() {
    TicTacToe game;
    game.setTurnCount(0);
    game.initializeBoard();
    return game;
}

// Test initialization
TEST_CASE("Initialize board sets all spaces to empty", "[init]") {
    TicTacToe game = setupGame();
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            REQUIRE(game.getBoard(i, j) == ' ');  // Fixed: was REQUIRE(game.getBoard(i, j), ' ')
        }
    }
}

// Test checkConditions
TEST_CASE("Check conditions returns true when no win or draw", "[conditions]") {
    TicTacToe game = setupGame();
    REQUIRE(game.checkConditions() == true);
}

TEST_CASE("Check conditions returns false when win", "[conditions]") {
    TicTacToe game = setupGame();
    game.setWin(true);
    REQUIRE(game.checkConditions() == false);
}

TEST_CASE("Check conditions returns false when draw", "[conditions]") {
    TicTacToe game = setupGame();
    game.setDraw(true);
    REQUIRE(game.checkConditions() == false);
}

// Test horizontal wins
TEST_CASE("Check horizontal detects win in first row", "[horizontal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'X');
    game.setBoard(0, 2, 'X');
    
    game.checkHorizontal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
}

TEST_CASE("Check horizontal detects win in second row", "[horizontal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('O');
    game.setBoard(1, 0, 'O');
    game.setBoard(1, 1, 'O');
    game.setBoard(1, 2, 'O');
    
    game.checkHorizontal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'O');
}

TEST_CASE("Check horizontal detects win in third row", "[horizontal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(2, 0, 'X');
    game.setBoard(2, 1, 'X');
    game.setBoard(2, 2, 'X');
    
    game.checkHorizontal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
}

TEST_CASE("Check horizontal does not detect win with two in row", "[horizontal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'X');
    
    game.checkHorizontal();
    
    REQUIRE(game.isWin() == false);
}

// Test vertical wins
TEST_CASE("Check vertical detects win in first column", "[vertical]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(1, 0, 'X');
    game.setBoard(2, 0, 'X');
    
    game.checkVertical();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
}

TEST_CASE("Check vertical detects win in second column", "[vertical]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('O');
    game.setBoard(0, 1, 'O');
    game.setBoard(1, 1, 'O');
    game.setBoard(2, 1, 'O');
    
    game.checkVertical();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'O');
}

TEST_CASE("Check vertical detects win in third column", "[vertical]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 2, 'X');
    game.setBoard(1, 2, 'X');
    game.setBoard(2, 2, 'X');
    
    game.checkVertical();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
}

TEST_CASE("Check vertical does not detect win with two in column", "[vertical]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(1, 0, 'X');
    
    game.checkVertical();
    
    REQUIRE(game.isWin() == false);
}

// Test diagonal wins
TEST_CASE("Check diagonal detects win top left to bottom right", "[diagonal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(1, 1, 'X');
    game.setBoard(2, 2, 'X');
    
    game.checkDiagonal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
}

TEST_CASE("Check diagonal detects win top right to bottom left", "[diagonal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('O');
    game.setBoard(0, 2, 'O');
    game.setBoard(1, 1, 'O');
    game.setBoard(2, 0, 'O');
    
    game.checkDiagonal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'O');
}

TEST_CASE("Check diagonal does not detect win with two in diagonal", "[diagonal]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(1, 1, 'X');
    
    game.checkDiagonal();
    
    REQUIRE(game.isWin() == false);
}

// Test draw detection
TEST_CASE("Check draw detects draw when board full", "[draw]") {
    TicTacToe game = setupGame();
    
    // Fill board with no winner
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'O');
    game.setBoard(0, 2, 'X');
    game.setBoard(1, 0, 'O');
    game.setBoard(1, 1, 'X');
    game.setBoard(1, 2, 'O');
    game.setBoard(2, 0, 'O');
    game.setBoard(2, 1, 'X');
    game.setBoard(2, 2, 'O');
    
    game.checkDraw();
    
    REQUIRE(game.isDraw() == true);
}

TEST_CASE("Check draw does not detect draw when board not full", "[draw]") {
    TicTacToe game = setupGame();
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'O');
    
    game.checkDraw();
    
    REQUIRE(game.isDraw() == false);
}

TEST_CASE("Check draw does not set draw when win exists", "[draw]") {
    TicTacToe game = setupGame();
    game.setWin(true);
    
    // Fill board
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'O');
    game.setBoard(0, 2, 'X');
    game.setBoard(1, 0, 'O');
    game.setBoard(1, 1, 'X');
    game.setBoard(1, 2, 'O');
    game.setBoard(2, 0, 'O');
    game.setBoard(2, 1, 'X');
    game.setBoard(2, 2, 'O');
    
    game.checkDraw();
    
    REQUIRE(game.isDraw() == false);
}

// Test printBoard
TEST_CASE("Print board does not crash", "[print]") {
    TicTacToe game = setupGame();
    
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());
    
    game.printBoard();
    
    std::cout.rdbuf(old);
    
    REQUIRE(true); // Just verify it didn't crash
}

TEST_CASE("Print board outputs correct format", "[print]") {
    TicTacToe game = setupGame();
    
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());
    
    game.setBoard(0, 0, 'X');
    game.setBoard(1, 1, 'O');
    game.printBoard();
    
    std::cout.rdbuf(old);
    std::string output = buffer.str();
    
    REQUIRE(output.find("|") != std::string::npos);
    REQUIRE(output.find("-") != std::string::npos);
}

// Test game end conditions
TEST_CASE("Game end outputs winner when win", "[gameend]") {
    TicTacToe game = setupGame();
    
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());
    
    game.setWin(true);
    game.setCurrentPlayer('X');
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'X');
    game.setBoard(0, 2, 'X');
    game.checkHorizontal();
    game.gameEnd();
    
    std::cout.rdbuf(old);
    std::string output = buffer.str();
    
    REQUIRE(output.find("The winner is X") != std::string::npos);
}

TEST_CASE("Game end outputs draw when draw", "[gameend]") {
    TicTacToe game = setupGame();
    
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());
    
    game.setDraw(true);
    game.gameEnd();
    
    std::cout.rdbuf(old);
    std::string output = buffer.str();
    
    REQUIRE(output.find("The game ended in a draw") != std::string::npos);
}

// Integration tests
TEST_CASE("Complete game scenario - X wins horizontal", "[integration]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('X');
    
    // X wins top row
    game.setBoard(0, 0, 'X');
    game.setBoard(0, 1, 'X');
    game.setBoard(0, 2, 'X');
    
    game.checkHorizontal();
    game.checkVertical();
    game.checkDiagonal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'X');
    REQUIRE(game.checkConditions() == false);
}

TEST_CASE("Complete game scenario - O wins diagonal", "[integration]") {
    TicTacToe game = setupGame();
    game.setCurrentPlayer('O');
    
    // O wins diagonal
    game.setBoard(0, 2, 'O');
    game.setBoard(1, 1, 'O');
    game.setBoard(2, 0, 'O');
    
    game.checkHorizontal();
    game.checkVertical();
    game.checkDiagonal();
    
    REQUIRE(game.isWin() == true);
    REQUIRE(game.getWinner() == 'O');
    REQUIRE(game.checkConditions() == false);
}