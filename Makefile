CXX = g++


CXXFLAGS = -std=c++17 -Wall -Wextra -O2


TARGET = matrix_program.exe


SRC = main.cpp Matrix.cpp


OBJ = $(SRC:.cpp=.o)


all: $(TARGET)


$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^


%.o: %.cpp Matrix.h
	$(CXX) $(CXXFLAGS) -c $< -o $@


clean:
	@rm -f $(OBJ) $(TARGET)


.PHONY: all clean
