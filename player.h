#include "grid.h"
#ifndef PLAYER_HEADER
#define PLAYER_HEADER

/**
 * @struct Grid grid.h
 * @brief Cette structure contient les informations 
 * concernant la grille du jeu et son contenu
 */


struct Player{
	int x; ///< position en x du joueur
	int y; ///< position en y du joueur
} Player;

int move_player(Direction d, Grid* g);

#endif
