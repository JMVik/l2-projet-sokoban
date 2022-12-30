#include "base.h"
#include "player.h"
#ifndef GRID_HEADER
#define GRID_HEADER

/**
 * @struct Grid grid.h
 * @brief Cette structure contient les informations 
 * concernant la grille du jeu et son contenu
 * @brief Contient les en-têtes du fichier grid.c
 * @file grid.h
 */


struct Grid {
	enum CaseType** game_grid; ///< Tableau contenant les entités présents dans le jeu
	int column_number; ///< Nombre de colonne de game_grid
	int row_number; ///< Nomber de ligne de game_grid
	Player player; ///< Position du joueur
	int goal_number; ///< Nombre de cibles dans le niveau
};

/**
 * @fn struct Grid init_level(const char* file_path) 
 * @brief Un fichier de niveau est passé en paramètre pour remplir une structure
 * @param file_path Etant une chaine de caractères constante contenant le chemin d'accès fichier de niveau
 * @return Un élément Grid rempli avec les informations du fichier de niveau
 */

struct Grid init_level(const char* file_path);

/**
 * @fn void display(struct Grid* grid)
 * @brief Affiche dans la console ce que contient la structure 
 * @param grid Un pointeur vers un élément de type Grid
 * @return Aucun
 */

void display(struct Grid *grid);

/**
 * @fn bool is_level_completed(struct Grid* grid)
 * @brief Vérifie si le niveau est terminé
 * @param grid Un pointeur vers un élément de type Grid
 * @return Vrai si le niveau est terminé, faux sinon
 */

bool is_level_completed(struct Grid* grid);

#endif
