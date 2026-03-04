CC=gcc
CFLAGS=-Wall -Wextra -Werror -Wwrite-strings -std=c99
OBJ=matrix.o lib/paths.o
LDFLAGS=-lcunit
EXEC= run

all: matrix

matrix: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(LDFLAGS) -o $(EXEC)

paths.o : lib/paths.c lib/paths.h
	$(CC) -o lib/paths.o -c lib/paths.c $(CFLAGS)

clean:
	rm -rf $(OBJ)
	rm -rf lib/$(OBJ)

mrproper: clean
	rm -rf $(EXEC)
	rm -rf ../tests/run-tests

tests:
	gcc -Wall ../tests/paths_tests.c -lcunit -o ../tests/run-tests
	./../tests/run-tests