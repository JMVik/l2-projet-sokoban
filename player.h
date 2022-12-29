#ifndef PLAYER_HEADER
#define PLAYER_HEADER
#include "base.h"
#include "grid.h"


/**
 * @struct Player player.h
 * @brief Cette structure contient les informations 
 * concernant la position du joueur
 */

typedef struct player {
	int x; ///< Position x du joueur
	int y; ///< Position y du joueur
} StrPlayer, *Player;

int move_player(enum Direction d, Grid g);

#endif
