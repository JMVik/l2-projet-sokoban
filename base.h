#ifndef BASE
#define BASE

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#include <stdbool.h>

enum CaseType{
	WALL = '#',
	BOX = '$',
	PLAYER = '@',
	GOAL = '.',
	NONE = ' ',
	BOX_ON_GOAL = '*'
};

enum Direction{
	TOP, 
	LEFT,
	RIGHT,
	BOTTOM
};

#endif