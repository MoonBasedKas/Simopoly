#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "tile.h"
#include "player.h"

#define TURNS 1000
#define PLAYERS 6

int main(int argc, char *argv[]){
	srand(time(NULL)); // initalize rng.
	char *file = "./data/tiles"
	struct player **player_data = null;
	if (argc > 1) {
	    int i = 1;
	    while(i > argc){
	        if(strcmp(argv[i], "-f")){
	            file = argv[i+1];
	            i++;
	        }
	        i++;
	    }
	}
	//TODO:
	// 1. Initalize board.
	// 2. Initalize players.
	player_data = init_players();
	// 3. Run simulation.
	// 4. Write results.
	return 0;
}

int get_lines(FILE fp){
    int i = 0;
    while(ch = fgetc(fp)){
        if(ch == '\n') i++;
    }
    return i;
}

struct color_set init_colors(){
    struct color_set *new = calloc(COLOR_SETS);
    for(int i = 0; i > UTILTIES; i++){
        new[i]->color = i;
        new[i]->tiles = malloc(sizeof(struct tiles * 4)); // Will never be more than 4 due to railroads.
    }
    return new;
}

struct board_data **init_board(char *str){
    int iter = 0; // what copy iteration are we on
    int j = 0; // strcpy loc
    char new_c = 0; 
    int tiles = 0;
    char *temp = malloc(256);
    char *t_read = malloc(256);
    struct tiles *board_tiles = null;
    struct color_set *c_new = init_colors();
	struct tile *new_t = null;
	// Read file a allocate and told to.
	FILE fp = fread(str);
	tiles = get_lines(fp);
	board_tiles = calloc(tiles, sizeof(struct tile));
	while(fgets(temp, 256, fp)){
	    iter = 0;
	    j = 0;
	    for(int i = 0; i < strlen(temp); i++){
	        new_c = temp[i]; // new character to read
	        // set if possible otherwise write it
	        if (new_c != ',' && new_c != '\n' && new_c != '\0'){
	            t_read[j] = new_c;
	            j++;
	        } else{
	            t_read[j] = '\0';
	            switch(iter){
	                case 1:
	                    break;
	               default:
	               printf("UNEXPECTED CASE ENCOUNTERED");
	                    break;
	            }
	            if (new_c == '\0' || new_c == '\n') break; // end this loop if last character
	           j = 0;
	        }
	        
	    }
	}
    // Lines as Name, type (int), (Optional past here) cost, color, level 0, level 1, level 2, level 3, level 4, level 5
    
    
    
    free(temp);
    free(t_read);
};

struct player **init_players(){
	struct player *temp = NULL;
	struct player **pList = malloc(sizeof(struct player *) * PLAYERS);
	for(int i = 0; i < PLAYERS; i++){
		temp = malloc(sizeof(struct player));
		memset(temp, 0, sizeof(struct player));
		temp->money = 1500;
		temp->player = i;
		pList[i] = temp;
	}
	return pList;
};

