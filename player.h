#ifndef PLAYER_HEADER
#define PLAYER_HEADER
#include "base.h"
#include "grid.h"


typedef struct {
	int x; ///< position en x du joueur
	int y; ///< position en y du joueur
} Player;

int move_player(enum Direction d, Grid* g);

#endif
