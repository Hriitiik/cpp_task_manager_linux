CC = g++
INC = ./inc
EXE = taskmanager.out

$(EXE):
	$(CC) ./src/*.cpp -o $(EXE) -I$(INC)
