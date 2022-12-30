/**
    * @file grid.h
    * @brief Contient la structure de grille et les en-têtes des fonctions de grid.c
    * @author Théo.H et Jean-Matthieu.T
    * @version 1.0 
    * @date 21/11/2022
*/

#include "base.h"
#include "player.h"
#ifndef GRID_HEADER
#define GRID_HEADER

/**
    * @struct Grid grid.h
    * @brief Structure de grille
    *
    * La structure de grille contient les informations de la grille qui sont : des murs, des  boites, un joueur, un but, une case vide, 
    * un nombre de ligne et un nombre de colonne.
*/


struct Grid {
	enum CaseType** game_grid; ///< Tableau contenant les entités présents dans le jeu
	int column_number; ///< Nombre de colonne de game_grid
	int row_number; ///< Nomber de ligne de game_grid
	Player player; ///< Position du joueur
	int goal_number; ///< Nombre de cibles dans le niveau
};

/**
    * @fn Grid init_level(const char* file_path)
    * @brief Fonction qui initialise le niveau
    *
    * @param file_path Chemin du fichier
    * @return grid Grille
    *
    * La fonction init_level initialise le niveau en lisant le fichier et en remplissant la grille.
*/

struct Grid init_level(const char* file_path);

/**
    * @fn void display(struct Grid *grid)
    * @brief Fonction qui affiche la grille
    *
    * @param grid Grille
    *
    * La fonction display affiche la grille.
*/

void display(struct Grid *grid);

/**
 	* @fn bool is_level_completed(struct Grid* grid)
 	* @brief Vérifie si le niveau est terminé
	*
 	* @param grid Un pointeur vers un élément de type Grid
 	* @return Vrai si le niveau est terminé, faux sinon
	*
	* La fonction is_level_completed vérifie si le niveau est terminé en regardant si le nombre de buts est supérieur ou égal a zero.
*/

bool is_level_completed(struct Grid* grid);

#endif
