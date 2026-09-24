#define COLOR_SETS 10

struct board_data{
    struct tile *tiles;
    struct color_set *tile_colors;
    
}

struct tile {
	char *name;
	int id;
	int cost; // Cost to purchase.
	int type; 
	int *price; // Cost to land on.
	int level;
	int owner; // Could probably make this a pointer to just directly manipulate.
	int color;
	int monopoly; // Does a player own this tile and the entire color set.
};

struct color_set{
	struct tile *tiles;
	int color;
	int monopoly; // true or false
	int quantity;
};

enum PROPERTY_TYPE{
	LAND = 1,
	UTILITY = 2,
	GOTO_JAIL = 3,
	JAIL = 4,
	COMMUNITY_CHEST = 5,
	CHANCE = 6,
	NO_EFFECT = 7, // Free parking, go, jail, etc.
	PROPERTY_TAX = 8,
	WEALTH_TAX = 9,
	GO = 10,
	RAILROAD = 11,
	FREE_PARKING = 12
};

//Utilities and Railroads are indexed backwards with 10 total so far.
enum COLORS{
	BROWN = 0, TEAL = 1, PINK, ORANGE, RED, YELLOW, GREEN, BLUE, RAILROAD, UTILITY
};
