struct tile {
	char *name;
	int cost; // Cost to purchase.
	int type; 
	int **price; // Cost to land on.
	int level;
	int owner; // Could probably make this a pointer to just directly manipulate.
	int color;
	struct tile **same_set;
	int monopoly; // Does a player own this tile.
};

enum PROPERTY_TYPE{
	LAND = 1;
	UTILITY;
	GOTO_JAIL;
	COMMUNITY_CHEST;
	CHANCE;
	NO_EFFECT; // Free parking, go, jail, etc.
	PROPERTY_TAX;
	WEALTH_TAX;
};
