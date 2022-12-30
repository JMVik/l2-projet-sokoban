#include "sdl2.h"
#include "base.h"
#include "grid.h"
#include "player.h"

// Définition des constantes pour la taille des cases et la couleur des différents éléments de la grille
#define GRID_CELL_SIZE 20
#define GRID_CELL_MARGIN 1
#define GRID_CELL_BORDER_WIDTH 1
#define GRID_BACKGROUND_COLOR 0xFFFFFF
#define GRID_CELL_BORDER_COLOR 0x000000
#define GRID_WALL_COLOR 0x777777
#define GRID_GOAL_COLOR 0xFFFF00
#define GRID_PLAYER_COLOR 0x0000FF


void sdl_init() {
  int const width = 1280;
  int const height = 720;
  context = (SDLContext){NULL, NULL, .width = 0, .height = 0};
  if (SDL_Init(SDL_INIT_VIDEO)) {
    return;
  }

  SDL_Window *window =
      SDL_CreateWindow("Sokoban", SDL_WINDOWPOS_CENTERED,
                       SDL_WINDOWPOS_CENTERED, 1280, 720, SDL_WINDOW_SHOWN);
  if (!window) {
    return;
  }
  SDL_Renderer *renderer =
      SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
  context = (SDLContext){
      .window = window, .renderer = renderer, .width = width, .height = height};
}
void sdl_quit() {
  SDL_DestroyWindow(context.window);
  SDL_DestroyRenderer(context.renderer);
  context.window = NULL;
  context.renderer = NULL;
  SDL_Quit();
}


// Définition de la fonction d'affichage de la grille
void display_sdl2(struct Grid grid) {
  // Initialisation de la SDL
  if (SDL_Init(SDL_INIT_VIDEO) != 0) {
    fprintf(stderr, "Erreur lors de l'initialisation de la SDL : %s\n", SDL_GetError());
    return;
  }

  // Création de la fenêtre
  SDL_Window* window = SDL_CreateWindow("Grille SDL2", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WINDOW_WIDTH, WINDOW_HEIGHT, SDL_WINDOW_SHOWN);
  if (window == NULL) {
    fprintf(stderr, "Erreur lors de la création de la fenêtre : %s\n", SDL_GetError());
    SDL_Quit();
    return;
  }

  // Création du renderer
  SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
  if (renderer == NULL) {
    SDL_DestroyWindow(window);
    fprintf(stderr, "Erreur lors de la création du renderer : %s\n", SDL_GetError());
    SDL_Quit();
    return;
  }

  // Définition des couleurs
  SDL_Color black = {0, 0, 0, 255};
  SDL_Color white = {255, 255, 255, 255};
  SDL_Color red = {255, 0, 0, 255};
  SDL_Color green = {0, 255, 0, 255};
  SDL_Color blue = {0, 0, 255, 255};
  // Calcul de la taille des cases
  int case_size = WINDOW_WIDTH / grid.column_number;

  // Effacement de l'écran
  SDL_SetRenderDrawColor(renderer, white.r, white.g, white.b, white.a);
  SDL_RenderClear(renderer);

  // Dessin de la grille
  for (int i = 0; i < grid.row_number; i++) {
    for (int j = 0; j < grid.column_number; j++) {
      SDL_Rect rect = {j * case_size, i * case_size, case_size, case_size};
      switch (grid.game_grid[i][j]) {
        case WALL:
          SDL_SetRenderDrawColor(renderer, black.r, black.g, black.b, black.a);
          break;
        case BOX:
          SDL_SetRenderDrawColor(renderer, red.r, red.g, red.b, red.a);
          break;
        case PLAYER:
          SDL_SetRenderDrawColor(renderer, green.r, green.g, green.b, green.a);
          break;
        case GOAL:
          SDL_SetRenderDrawColor(renderer, blue.r, blue.g, blue.b, blue.a);
          break;
        case NONE:
          SDL_SetRenderDrawColor(renderer, white.r, white.g, white.b, white.a);
          break;
        case BOX_ON_GOAL:
          SDL_SetRenderDrawColor(renderer, blue.r, blue.g, blue.b, blue.a);
          break;
      }
      SDL_RenderFillRect(renderer, &rect);
    }
  }
  // Affichage de la grille
  SDL_RenderPresent(renderer);
  // Boucle de jeu
  int game_over = 0;
  while (!game_over) {
    // Gestion des évènements
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
      if (event.type == SDL_QUIT) {
        game_over = 1;
      }
    }
  }

  // Nettoyage de la mémoire
  SDL_DestroyRenderer(renderer);
  SDL_DestroyWindow(window);
  SDL_Quit();
}

enum Event event_sdl2(){
  enum Event event = None;
  SDL_Event eventSDL;
  if (SDL_PollEvent(&eventSDL)){
    switch (eventSDL.type){
      case SDL_QUIT:
        event = Quit;
        break;
      case SDL_KEYUP:
        switch (eventSDL.key.keysym.sym){
          case SDLK_UP:
            event = Up;
            break;
          case SDLK_DOWN:
            event = Down;
            break;
          case SDLK_LEFT:
            event = Left;
            break;
          case SDLK_RIGHT:
            event = Right;
            break;
          default:
            break;
        }
        break;
    }
  }
  return event;
}


enum Event event() {
  char c = fgetc(stdin);
  switch (c) {
    case 'q':
      return Quit;
    case 'a':
      return Left;
    case 'd':
      return Right;
    case 'z':
      return Up;
    case 's':
      return Down;
    default:
      return None;
  }
}




