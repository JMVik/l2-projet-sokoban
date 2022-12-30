#include <stdio.h>
#include "player.c"
#include "grid.c"
#include <stdbool.h>

int main(){
	/*bool run = true;
	while(run){
		char entry = fgetc(stdin);
		switch(entry){
			case 'q' :{
				run = false;
				break;
			}
		}
	}*/
	// on affiche le niveau en appelant la fonction display
	struct Grid grid = init_level("./level1.txt");
	display(&grid);
	return 0;
}

