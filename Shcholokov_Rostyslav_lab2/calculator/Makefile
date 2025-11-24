CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

SRC = calculator.cpp main.cpp
OBJ = $(SRC:.cpp=.o)

LIB = libcalc.a
EXE = main

all: $(LIB) $(EXE)

$(LIB): calculator.o
	ar rcs $(LIB) calculator.o

$(EXE): main.o $(LIB)
	$(CXX) $(CXXFLAGS) main.o -o $(EXE) $(LIB)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(LIB) $(EXE)
