#define PLAYERS 6

int doubles = 0;

void run(int turns){
	int times_moved = 0;
	int spaces = 0;
	for(int i = 0; i < turns; i++){
		for(int j = 0; j < PLAYERS; j++){
			for(int times_moved = 0; times_moved == 0 || doubles; ){
				spaces = roll();
				move(spaces);
				
			}
		}		
	}

}


/**
 * Generates the players roll.
 */
int roll(){
	int d1 = (rand() % 6) + 1;
	int d2 = (rand() % 6) + 1;
	doubles = (d1 == d2);
	return d1 + d2;
}


void move(int spaces){

};


/**
 * Interacts with the tile and begins the basic AI.
 * 
 * If owned or special do what is required
 * If unowned buy if possible.
 */
void interact(){
	
}