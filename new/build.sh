#!/bin/bash

# Simple build script for TicTacToe

echo "Building TicTacToe game..."
g++ -std=c++11 -Wall -Wextra -g main.cpp TicTacToe.cpp -o tictactoe

if [ $? -eq 0 ]; then
    echo "✓ Game built successfully!"
    echo "Run with: ./tictactoe"
else
    echo "✗ Build failed!"
    exit 1
fi
