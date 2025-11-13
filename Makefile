# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Target executable
TARGET = matrix_program.exe

# Source files
SRC = main.cpp Matrix.cpp

# Object files
OBJ = $(SRC:.cpp=.o)

# Default target
all: $(TARGET)

# Build executable from object files
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Compile .cpp to .o
%.o: %.cpp Matrix.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean object files and executable (safe for MinGW)
clean:
	@rm -f $(OBJ) $(TARGET)

# Phony targets
.PHONY: all clean
