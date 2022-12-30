/**
    * @file player.c
    * @brief Programme pour mouvoir un joueur dans une grille
    * @author Théo.H et Jean-Matthieu.T
    * @version 1.0 
    * @date 21/11/2022
*/

#include <stdlib.h>
#include <stdio.h>
#include "grid.h"

struct Grid move_player(enum Direction d, struct Grid *g){
    // On récupère la position du joueur
    int x = g->player.x;
    int y = g->player.y;
    // On récupère la case devant le joueur
    int x2 = x;
    int y2 = y;
    switch(d){
        case TOP : {
            y2++;
            break;
        }
        case LEFT : {
            x2--;
            break;
        }
        case RIGHT : {
            x2++;
            break;
        }
        case BOTTOM : {
            y2--;
            break;
        }
    }
    // On vérifie que la case devant le joueur n'est pas un mur ou une boite sur une cible
    if(g->game_grid[y2][x2] == WALL || g->game_grid[y2][x2] == BOX_ON_GOAL){
        printf("Impossible de se déplacer dans cette direction\n");
        return *g;
    }
    // On vérifie si la case devant le joueur contient une boite
    if(g->game_grid[y2][x2] == BOX){
        // On vérifie que la case derrière la boite est valide
        int x3 = x2;
        int y3 = y2;
        switch(d){
            case TOP : {
                y3++;
                break;
            }
            case LEFT : {
                x3--;
                break;
            }
            case RIGHT : {
                x3++;
                break;
            }
            case BOTTOM : {
                y3--;
                break;
            }
        }
        // On vérifie que la case derrière la boite est vide ou une cible
        if(g->game_grid[y3][x3] != NONE && g->game_grid[y3][x3] != GOAL){
            printf("Impossible de se déplacer dans cette direction\n");
            return *g;
        }
        // Si la case derrière la boite est une cible
        if(g->game_grid[y3][x3] == GOAL){
            // On déplace la boite
            g->game_grid[y3][x3] = BOX_ON_GOAL;
            g->game_grid[y2][x2] = PLAYER;
            g->game_grid[y][x] = NONE;
            g->player.x = x2;
            g->player.y = y2;
            g->goal_number--;
            printf("Le déplacement a été effectué\n");
            printf("Nombre de cibles restantes : %d\n", g->goal_number);
            return *g;
        }
        // Si la case derrière la boite est vide on déplace la boite
        g->game_grid[y3][x3] = BOX;
        g->game_grid[y2][x2] = PLAYER;
        g->game_grid[y][x] = NONE;
        g->player.x = x2;
        g->player.y = y2;
        printf("Le déplacement a été effectué\n");
        return *g;
    }
    // On déplace le joueur
    g->game_grid[y2][x2] = PLAYER;
    g->game_grid[y][x] = NONE;
    g->player.x = x2;
    g->player.y = y2;
    printf("Le déplacement a été effectué\n");
    return *g;
}