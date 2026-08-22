#define ARRESTED = 3
#define FREE = 0

struct player{
	int player; // Denoted 1-6 where 1 is first to roll and so on
	int money;
	struct tile **owned;
	int jail; 
	// How many total of each are owned. Used to determine what to charge.
	int utilities;
	int railroads;
};




