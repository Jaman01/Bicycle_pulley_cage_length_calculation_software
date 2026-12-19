#Compiler utilisé
CC = gcc

#Pour compiler une bibliothèque partagée
libmonprogramme.so:
	gcc -shared -o libmonprogramme.so -fPIC *.c

#Options de compilation
CFLAGS = -Wall -Wextra -std=c99

#Fichiers sources
SRC = main.c derailleur.c chape.c plateau.c afficher_tableau.c choix_utilisateur.c
OBJ = $(SRC:.c=.o) #Cree un eliste de fichier .o correspondants

#Nom du programme final
EXEC = mon_programme

#Regle principale = compilation complete
all: $(EXEC)

#Creation de l'executable
$(EXEC): $(OBJ)
	$(CC) $(OBJ) -o $(EXEC)

#Compilation des fichiers c en o
%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

#Nettoyage des fichiers compiles
clean:
	rm -f $(OBJ) $(EXEC)
