#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "tile.h"
#include "player.h"

#define TURNS 1000
#define PLAYERS 6

int main(){
	srand(time(NULL)); // initalize rng.
	//TODO:
	// 1. Initalize board.
	// 2. Initalize players.
	// 3. Run simulation.
	// 4. Write results.
	return 0;
}


struct tile **init_board(){
	// Read file a allocate and told to.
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

