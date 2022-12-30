#ifndef PLAYER_HEADER
#define PLAYER_HEADER
#include "base.h"


/**
 * @struct Player player.h
 * @brief Cette structure contient les informations 
 * concernant la position du joueur
 * @brief Contient les en-têtes du fichier player.c
 * @file player.h
 */

typedef struct Player {
	int x; ///< Position x du joueur
	int y; ///< Position y du joueur
} Player;

/**
 * @fn void move_player(enum Direction d, struct Grid* g)
 * @brief Déplace le joueur dans la direction d
 * @param d Direction dans laquelle le joueur doit se déplacer
 * @param g Pointeur vers la grille du jeu
 * @return Aucun
 */

struct Grid move_player(enum Direction, struct Grid *g);

#endif
