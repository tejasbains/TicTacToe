# Compiler
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra

# Targets
GAME = tictactoe
TEST = tictactoe_test

# Source files
GAME_SRCS = main.cpp TicTacToe.cpp
TEST_SRCS = test_tictactoe.cpp TicTacToe.cpp

# Object files
GAME_OBJS = $(GAME_SRCS:.cpp=.o)
TEST_OBJS = $(TEST_SRCS:.cpp=.o)

# Google Test flags (assuming gtest is installed)
GTEST_FLAGS = -lgtest -lgtest_main -lpthread

# Default target
all: $(GAME)

# Build the game
$(GAME): $(GAME_OBJS)
	$(CXX) $(CXXFLAGS) -o $(GAME) $(GAME_OBJS)

# Build the tests (requires Google Test installed)
test: $(TEST)

$(TEST): $(TEST_OBJS)
	$(CXX) $(CXXFLAGS) -o $(TEST) $(TEST_OBJS) $(GTEST_FLAGS)

# Compile object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Run the game
run: $(GAME)
	./$(GAME)

# Run the tests
runtest: $(TEST)
	./$(TEST)

# Clean build files
clean:
	rm -f $(GAME) $(TEST) *.o

# Phony targets
.PHONY: all test run runtest clean
