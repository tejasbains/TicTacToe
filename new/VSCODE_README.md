# VSCode Setup Guide for TicTacToe

## Quick Start (No CMake Needed!)

### Option 1: Use the Build Script (Easiest)
```bash
./build.sh
./tictactoe
```

### Option 2: Use Makefile
```bash
make              # Build the game
make run          # Build and run the game
make test         # Build tests (requires Google Test)
make runtest      # Build and run tests
make clean        # Clean build files
```

### Option 3: Manual Compilation
```bash
# Build the game
g++ -std=c++11 -Wall -Wextra main.cpp TicTacToe.cpp -o tictactoe

# Run the game
./tictactoe
```

## VSCode Integration

The `.vscode` folder contains configurations for building, running, and debugging:

### Building in VSCode

1. Press `Ctrl+Shift+B` (or `Cmd+Shift+B` on Mac)
2. Select "Build Game" from the task list
3. The executable `tictactoe` will be created

### Running in VSCode

**Method 1: Using Tasks**
1. Press `Ctrl+Shift+P` (or `Cmd+Shift+P` on Mac)
2. Type "Tasks: Run Task"
3. Select "Build and Run Game"

**Method 2: Using Terminal**
1. Open integrated terminal (`Ctrl+``)
2. Run `./tictactoe`

### Debugging in VSCode

1. Set breakpoints by clicking left of line numbers
2. Press `F5` or click the debug icon
3. Select "Debug Game" from the dropdown
4. The debugger will build and launch your program

### Available VSCode Tasks

- **Build Game** - Compile the game (default build task)
- **Build and Run Game** - Compile and run the game
- **Build Tests** - Compile unit tests (needs Google Test)
- **Build and Run Tests** - Compile and run tests
- **Clean** - Remove compiled files

## File Structure

```
.
├── .vscode/
│   ├── tasks.json          # Build tasks
│   └── launch.json         # Debug configurations
├── TicTacToe.h             # Header file
├── TicTacToe.cpp           # Implementation
├── main.cpp                # Main program
├── test_tictactoe.cpp      # Unit tests
├── Makefile                # Build automation
├── build.sh                # Simple build script
└── README.md               # Full documentation
```

## Building Unit Tests

Unit tests require Google Test to be installed.

### Installing Google Test (Ubuntu/Debian)
```bash
sudo apt-get update
sudo apt-get install libgtest-dev
```

### Installing Google Test (macOS with Homebrew)
```bash
brew install googletest
```

### Building Tests
```bash
# Using Makefile
make test
make runtest

# Using VSCode task
Ctrl+Shift+P → Tasks: Run Task → Build and Run Tests

# Manual compilation
g++ -std=c++11 test_tictactoe.cpp TicTacToe.cpp -o tictactoe_test -lgtest -lgtest_main -lpthread
./tictactoe_test
```

## Compiler Requirements

- **C++11** or later
- **GCC/G++** 4.8+ or **Clang** 3.3+
- Works on Linux, macOS, and Windows (with MinGW or WSL)

## Troubleshooting

### "g++ command not found"
Install build tools:
- **Ubuntu/Debian**: `sudo apt-get install build-essential`
- **macOS**: `xcode-select --install`
- **Windows**: Install MinGW or use WSL

### VSCode Can't Find Tasks
Make sure the `.vscode` folder is in your workspace root.

### Test Build Fails
Install Google Test library (see instructions above).

## Using CMake (Optional)

If you prefer CMake, use the provided `CMakeLists.txt`:

```bash
mkdir build
cd build
cmake ..
make
./tictactoe        # Run game
./tictactoe_test   # Run tests
```

## Extensions Recommended for VSCode

- **C/C++** (Microsoft) - IntelliSense, debugging
- **C++ TestMate** - Test explorer for Google Test
- **CMake Tools** - If using CMake
