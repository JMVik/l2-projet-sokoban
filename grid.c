/**
    * @file grid.c
    * @brief Programme pour remplir une grille avec les informations d'un fichier
    * @author Théo.H et Jean-Matthieu.T
    * @version 1.0 
    * @date 21/11/2022
*/

#include "grid.h"
#include <stdlib.h>
#include <stdio.h>

struct Grid init_level(const char* file_path) {
  // ouverture du fichier en mode lecture
  FILE* file = fopen(file_path, "r");
  if (!file) {
    fprintf(stderr, "Error: file %s not found\n", file_path);
    exit(-1);
  }

  char line[100] = {0};  // on crée un tableau de char
  int number_column = 0; // nombre de colonnes
  int number_row = 0;    // nombre de lignes
  int number_goals = 0;  // nombre d'objectifs

  // On lit la première ligne du fichier et on récupère les informations
  if (fgets(line, 100, file) != NULL) {
    sscanf(line, "%d %d %d", &number_column, &number_row, &number_goals);
  } else {
    fprintf(stderr, "Error: invalid file format\n");
    exit(-1);
  }

  // On vérifie que les dimensions de la grille sont valides
  if (number_column <= 0 || number_row <= 0) {
    fprintf(stderr, "Error: invalid grid size\n");
    exit(-1);
  }

  // On initialise la grille
  struct Grid grid;
  // On initialise les autres informations de la grille
  grid.column_number = number_column;
  grid.row_number = number_row;
  grid.goal_number = number_goals;
  grid.player.x = -1;
  grid.player.y = -1;

  // On parcours chaque ligne du fichier
  for (int i = 0; i < number_row; i++) {
    if (fgets(line, 100, file) != NULL) {
      // On parcours chaque caractère de la ligne
      for (int j = 0; j < number_column; j++) {
        // On récupère le caractère
        char c = line[j];
        // On initialise la case de la grille avec le caractère
        grid.game_grid[i][j] = c;
        // Si le caractère est un joueur, on initialise la position du joueur
        if (c == PLAYER) {
          grid.player.x = j;
          grid.player.y = i;
        }
      }
    } else {
      fprintf(stderr, "Error: invalid file format\n");
      exit(-1);
    }
  }

  // On ferme le fichier
  fclose(file);

  // On vérifie que la grille contient au moins un joueur
  if (grid.player.x == -1 || grid.player.y == -1) {
    fprintf(stderr, "Error: player not found\n");
    exit(-1);
  }

  // On retourne la grille
  return grid;
}


void display(struct Grid *grid){
    // on parcours chaque ligne
    for(int i = 0; i < grid->row_number; i++){
        // on parcours chaque colonne
        for(int j = 0; j < grid->column_number; j++){
            // on affiche le caractère en utilisant un switch
            switch (grid->game_grid[i][j]) {
                case PLAYER:
                    printf("@");
                    break;
                case WALL:
                    printf("#");
                    break;
                case BOX:
                    printf("$");
                    break;
                case GOAL:
                    printf(".");
                    break;
                case BOX_ON_GOAL:
                    printf("*");
                    break;
                case NONE:
                    printf(" ");
                    break;
                default:
                    printf("?");
                    break;
            }
        }
        printf("\n");
    }
}



bool is_level_completed(struct Grid *grid){
	// On récupère le nombre d'objectifs
	int number_goals = grid->goal_number;
	// Si le nombre d'objectifs est égal à 0, le niveau est terminé
	if(number_goals == 0){
		return true;
	}
	// Sinon, le niveau n'est pas terminé
	return false;
}


