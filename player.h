struct player{
	int player; // Denoted 1-6 where 1 is first to roll and so on
	int money;
	struct tile **owned;
	int jail; 
}

enum JAIL{
	ARRESTED = 3; // Count down to freedom.
	FREE = 0
}


