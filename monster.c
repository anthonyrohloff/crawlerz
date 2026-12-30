#include <stdlib.h>
#include "monster.h"

void init_monster(monster *m) {
	int stat_points = 17;
	
	m->health = rand() % (11 - 6 + 1) + 6; // range of 6 to 11
	m->attack = stat_points - m->health;
}

