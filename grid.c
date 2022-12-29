#include "grid.h"
#include <stdlib.h>
#include <stdio.h>

Grid nouvGrid(){
	return NULL;
}

// On veut modifier cette fonction afin de remplir la structure grid avec les informations du fichier
// On veut aussi que la fonction retourne un pointeur vers la structure grid
Grid init_level(const char* file_path){
	// On appelle la fonction nouvGrid afin de créer une nouvelle grille
	Grid grid = nouvGrid();
	// ouverture du fichier en mode lecture
	FILE* file = fopen(file_path, "r");
	if(!file){
		fprintf(stderr, "Error %s not found", file_path);
		exit(-1);
	}
	char line[100] = {0};	// on crée un tableau de char
	int number_column = 0; // nombre de colonnes
	int number_row = 0;	// nombre de lignes
	int number_goals = 0;	// nombre d'objectifs
	fgets(line, 100, file);	// on lit la première ligne du fichier
	sscanf(line, "%d %d %d", &number_column, &number_row, &number_goals);	// on récupère les informations de la première ligne
	// On initialise la grille
	grid->game_grid = (enum CaseType**)malloc(sizeof(enum CaseType*) * number_row);
	for(int i = 0; i < number_row; i++){
		grid->game_grid[i] = (enum CaseType*)malloc(sizeof(enum CaseType) * number_column);
	}
	// On initialise les autres informations de la grille
	grid->column_number = number_column;
	grid->row_number = number_row;
	grid->goal_number = number_goals;
	// On parcours chaque ligne du fichier
	for(int i = 0; i < number_row; i++){
		fgets(line, 100, file);	// on lit la ligne
		// On parcours chaque caractère de la ligne
		for(int j = 0; j < number_column; j++){
			// On récupère le caractère
			char c = line[j];
			// On initialise la case de la grille avec le caractère
			grid->game_grid[i][j] = c;
			// Si le caractère est un joueur, on initialise la position du joueur
			if(c == PLAYER){
				Player player = grid->player;
				player->x = j;
				player->y = i;
			}
		}
	}
	// On ferme le fichier
	fclose(file);
	// On retourne la grille
	return grid;
}
	


void display(Grid grid){
	// on parcours chaque ligne
	for(int i = 0; i < grid->row_number; i++){
		// on parcours chaque colonne
		for(int j = 0; j < grid->column_number; j++){
			// on affiche le caractère
			printf("%c", grid->game_grid[i][j]);
		}
		printf("\n");
	}
}


bool is_level_completed(Grid grid){
	// On récupère le nombre d'objectifs
	int number_goals = grid->goal_number;
	// Si le nombre d'objectifs est égal à 0, le niveau est terminé
	if(number_goals == 0){
		return true;
	}
	// Sinon, le niveau n'est pas terminé
	return false;
}


