/**
    * @file base.h
    * @brief Contient les enumérations CaseType et Direction utilisées dans les autres fichiers
    * @author Théo.H et Jean-Matthieu.T
    * @version 1.0 
    * @date 21/11/2022
*/

#ifndef BASE
#define BASE

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#include <stdbool.h>



/**
    * @enum CaseType
    * @brief Type de case
    *
    * CaseType est un type d'énumération qui contient les différents types de cases qui sont : un mur, une boite, un joueur, un but, une case vide.
*/

enum CaseType{
	WALL = '#',
	BOX = '$',
	PLAYER = '@',
	GOAL = '.',
	NONE = ' ',
	BOX_ON_GOAL = '*'
};

/**
    * @enum Direction
    * @brief Direction que peux prendre le joueur
*/

enum Direction{
	TOP, 
	LEFT,
	RIGHT,
	BOTTOM
};

/**
    * @enum Event
    * @brief Evenement que peux prendre le joueur
*/

enum Event{
    Quit,
    Up,
    Right,
    Top,
    Down,
    None
};

#endif