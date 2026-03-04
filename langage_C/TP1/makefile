CC = gcc
CFLAGS =-Wall -Wextra -Werror -Wwrite-strings -std=c99 # Options de compilation
LDFLAGS =                    # Options pour l'édition de liens (ici vide)
OBJ = guess_my_dice.o display.o     # Liste des fichiers objets
EXEC = play_guess_my_dice          # Exécutable à générer

DOX =./doc/html
DOXY = ./doc/Doxyfile
INDEX = ./doc/html/index.html

# Règles :
all: clean


guess_my_dice: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(LDFLAGS) -o $(EXEC)

display.o: display.c display.h
	$(CC) -o display.o -c display.c $(CFLAGS)

engine.o: engine.c engine.h
	$(CC) -o engine.o -c engine.c $(CFLAGS)

keyboard.o : keyboard.c keyoboard.h
	$(CC) -o keyboard.o -c keyboard.c $(CFLAGS)


docu:
	doxygen $(DOXY)
	firefox $(INDEX)



clean:
	rm -f $(OBJ)

mrproper: clean
	rm -rf $(EXEC)
	rm -rf $(DOX)
