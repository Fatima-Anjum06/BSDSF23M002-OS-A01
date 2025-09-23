CC = gcc
CFLAGS = -Wall -Wextra -Iinclude -g

SRC = src/main.c src/myStrFunctions.c src/myfilefunctions.c
BIN = bin/client

all: multifile
multifile:
	$(CC) $(CFLAGS) $(SRC) -o $(BIN)

clean:
	rm -f $(BIN)
