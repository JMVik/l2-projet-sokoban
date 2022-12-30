#pragma once
#include <SDL2/SDL.h>
typedef struct SDLContext {
  SDL_Window *window;
  SDL_Renderer *renderer;
  int width;
  int height;
} SDLContext;
/** 
 * @brief
 * Initialise une variable global `context` de type SDLContext
 *
 * Si il y a erreur pendant l'intialisation:
 *  context.window = NULL
 *  ou 
 *  context.renderer = NULL
 *
 * Les deux cas sont à testé !
 * 
 */
void sdl_init();

/**
 * nettoie la variable global context 
 */
void sdl_quit();

/**
 * @brief 
 * Affiche la grille dans la fenêtre SDL
 * 
 * @param grid Grille à afficher
 */

void display_sdl2(struct Grid grid);

/**
 * @brief 
 * Récupère l'évènement du clavier
 * 
 * @return enum Event 
 */

enum Event event();

/**
 * @brief 
 * Récupère l'évènement SDL
 * 
 * @return enum Event 
 */

enum Event event_sdl2();
