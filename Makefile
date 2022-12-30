CC = gcc
CFLAGS = -Wall -Wextra
LDFLAGS = -lm -lSDL2 `$(DIR)/install_dir/bin/sdl2-config --cflags --libs`
LIBPATH = -I$(DIR)/install_dir/lib
SRC = main.c grid.c player.c sdl2.c
OBJ = main.o grid.o player.o sdl2.o
DIR = $(shell pwd)

$(OBJ): $(SRC)
	$(CC) $(CFLAGS) $(LIBPATH) -c $<

programme: $(OBJ)
	$(CC) $(CFLAGS) -o programme $^ $(LDFLAGS) --sdl2

# Règle pour compiler la SDL
sdl:
	cd SDL2 && ./configure --prefix=$(DIR)/SDL2/../install_dir && make install -j6

# Règle de nettoyage des fichiers objets, de la documentation, de l'archive et de la SDL
clean: cleanobj cleandoc cleanarch cleansdl

cleanobj: # Règle de nettoyage des fichiers objets
	rm -rf *.o programme
cleandoc: # Règle de nettoyage de la documentation
	rm -rf html latex
cleanarch: # Règle de nettoyage de l'archive
	rm -rf *.tar.gz
cleansdl: # Règle de nettoyage de la SDL (le dossier install_dir)
	rm -rf install_dir

doc:
	doxygen

archive:
	tar -cf HIEBEL_Theo_TOUSSAINT_Jean-Matthieu.tar.gz --exclude='*.o' --exclude='*.tar.gz' *

all: sdl programme doc archive 
	make clean

.PHONY: clean cleanobj cleandoc cleanarch cleansdl all

