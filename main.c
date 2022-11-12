#include <stdio.h>
#include "grid.h"
#include "grid.c"
#include <stdbool.h>
int main(void){
	
	bool run = true;
	while(run){
		char entry = fgetc(stdin);
		switch(entry){
			case 'q' :{
				run = false;
				break;
			}
		}
	}
	// on affiche le niveau en appelant la fonction display
	display(init_level("level1.txt"));
	return 0;
}

