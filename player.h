/**
    * @file player.h
    * @brief Contient les en-têtes du fichier player.c et la structure Player
    * @author Théo.H et Jean-Matthieu.T
    * @version 1.0 
    * @date 21/11/2022
*/

#ifndef PLAYER_HEADER
#define PLAYER_HEADER
#include "base.h"


/**
    * @struct Player player.h
    * @brief Cette structure contient les informations concernant la position du joueur
    * @brief Contient les en-têtes du fichier player.c
    *
    * La structure de joueur contient les informations du joueur qui sont : une position en x et une position en y.
*/

typedef struct Player {
	int x; ///< Position x du joueur
	int y; ///< Position y du joueur
} Player;

/**
    * @fn void move_player(enum Direction d, struct Grid* g)
    *
    * @brief Déplace le joueur dans la direction d
    *
    * @param d Direction dans laquelle le joueur doit se déplacer
    * @param g Pointeur vers la grille du jeu
    *
    * @return Renvoie la grille du jeu avec le joueur déplacé
 */

struct Grid move_player(enum Direction, struct Grid *g);

#endif
