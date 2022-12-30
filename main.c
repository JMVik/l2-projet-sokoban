#include <stdio.h>
#include "player.c"
#include "grid.c"
#include "sdl2.c"
#include <stdbool.h>

int main() {
	const *char argv = "level1.txt";

	// On initialise la grille de jeu à partir du fichier fourni en argument
	struct Grid grid = init_level(argv);

	// On initialise la bibliothèque SDL
	SDL_Init(SDL_INIT_VIDEO);

	// On crée une fenêtre
	SDL_Window* window = SDL_CreateWindow("Sokoban", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, 640, 480, 0);

	// On crée un renderer qui va permettre de dessiner sur la fenêtre
	SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

	// On affiche la grille initiale
	display_sdl2(grid);

	// On crée deux pointeurs de fonctions handle_event et handle_display
	// et on leur donne l'adresse de event_sdl2 et display_sdl2
	enum Event (*handle_event)(void) = &event_sdl2;
	void (*handle_display)(struct Grid) = &display_sdl2;

	// On entre dans la boucle de jeu
	int running = 1;
	while (running) {
		// On attend l'évènement suivant
		enum Event event = handle_event();
		// Selon l'évènement, on effectue l'action appropriée
		switch (event) {
  			case Up:
    			move_player(Up, &grid);
    			break;
  			case Down:
    			move_player(Down, &grid);
    			break;
  			case Left:
    			move_player(Left, &grid);
    			break;
  			case Right:
    			move_player(Right, &grid);
    			break;
  			case Quit:
    			running = 0;
    			break;
  			default:
    			break;
		}

		// On affiche la grille
		handle_display(grid);
	}

	// On quitte la bibliothèque SDL
	SDL_Quit();

	return 0;
}

