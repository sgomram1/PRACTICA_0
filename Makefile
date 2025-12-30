CXX = g++
CXXFLAGS = -Wall -std=c++11

OBJ = main.o BrazoRobotico.o
EXEC = brazo_robotico

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(EXEC) $(OBJ)

main.o: main.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c main.cpp

BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c BrazoRobotico.cpp

test: all
	./$(EXEC)

clean:
	rm -f $(OBJ) $(EXEC)
