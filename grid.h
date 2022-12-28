#include "player.h"
#include "player.c"
#ifndef GRID_HEADER
#define GRID_HEADER

enum CaseType{
	WALL = '#',
	BOX = '$',
	PLAYER = '@',
	GOAL = '.',
	NONE = ' '
	BOX_ON_GOAL = '*',
};

enum Direction{
	TOP, 
	LEFT,
	RIGHT,
	BOTTOM
};

/**
 * @struct Grid grid.h
 * @brief Cette structure contient les informations 
 * concernant la grille du jeu et son contenu
 */
typedef struct grid {
	enum CaseType** game_grid; ///< Tableau contenant les entités présents dans le jeu
	int column_number; ///< Nombre de colonne de game_grid
	int row_number; ///< Nomber de ligne de game_grid
	Player player; ///< Position du joueur
	int goal_number; ///< Nombre de cibles dans le niveau
} StrGrid, *Grid;
void init_level(const char* file_path);

#endif
