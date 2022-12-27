#include "grid.h"
#include <stdlib.h>
#include <stdio.h>


// On veut modifier cette fonction afin de remplir la structure grid avec les informations du fichier
// On veut aussi que la fonction retourne un pointeur vers la structure grid
Grid init_level(const char* file_path){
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
	// on stocke les informations dans la structure grid
	grid.colum_number = number_column;
	grid.row_number = number_row;
	int current_row = 0;	// ligne courante
	int current_goal = 0;	// objectif courant
	// On lit le fichier ligne par ligne jusqu'à la fin du fichier
	while(fgets(line, 100, file)){
		// on parcours chaque caractère de la ligne
		for(int i = 0; i < number_column; i++){
			// on récupère le caractère qui sera de type CaseType
			CaseType current_case = line[i];
			// on stocke le caractère dans le tableau de la structure grid
			grid.game_grid[current_row][i] = current_case;
		}
		current_row++;
	}
	// fermeture du fichier
	fclose(file);
	// on retourne un pointeur vers la structure grid
	return &grid;
}


void display(Grid* grid){
	// on parcours chaque ligne
	for(int i = 0; i < grid->row_number; i++){
		// on parcours chaque colonne
		for(int j = 0; j < grid->colum_number; j++){
			// on affiche le caractère
			printf("%c", grid->game_grid[i][j]);
		}
		printf("\n");
	}
}


bool is_level_completed(Grid* grid){
	// On récupère le nombre d'objectifs
	int number_goals = grid->goal_number;
	// Si le nombre d'objectifs est égal à 0, le niveau est terminé
	if(number_goals == 0){
		return true;
	}
	// Sinon, le niveau n'est pas terminé
	return false;
}


