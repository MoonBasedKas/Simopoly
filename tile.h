struct tile {
	char *name;
	int id;
	int cost; // Cost to purchase.
	int type; 
	int **price; // Cost to land on.
	int level;
	int owner; // Could probably make this a pointer to just directly manipulate.
	int color;
	struct tile **same_set;
	int monopoly; // Does a player own this tile and the entire color set.
};

enum PROPERTY_TYPE{
	LAND = 1,
	UTILITY,
	GOTO_JAIL,
	JAIL,
	COMMUNITY_CHEST,
	CHANCE,
	NO_EFFECT, // Free parking, go, jail, etc.
	PROPERTY_TAX,
	WEALTH_TAX,
	GO,
	RAILROAD,
	FREE_PARKING
};

enum COLORS{
	BROWN = 1, TEAL, PINK, ORANGE, RED, YELLOW, GREEN, BLUE
};