CC = g++
CFLAGS = -O2 -Wall -std=c++17
SRC = main.cpp system.cpp box.cpp particle.cpp
EXEC = program
OBJ = $(SRC:.cpp=.o)
all: $(EXEC)
	@echo "Build complete"

$(EXEC): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(EXEC)

%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(EXEC) $(OBJ)
