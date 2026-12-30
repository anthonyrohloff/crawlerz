#include <stdio.h>
#include <stdlib.h>

#include "crawler.h"

void init_crawler(crawler *c) {
	int stat_points = 30; // Number of points to be allocated between each stat

	c->health = rand() % (21 - 8 + 1) + 8; 
	stat_points -= c->health;

	if (stat_points > 16) {
		c->strength = rand() % (16 - 3 + 1) + 3;
	} else {
		c->strength = rand() % ((stat_points - 6) - 3 + 1) + 3;
	}
	
	stat_points -= c->strength;

	if (stat_points > 16) {
		c->dexterity = rand() % (16 - 3 + 1) + 3;
	} else {
		c->dexterity = rand() % ((stat_points - 3) - 3 + 1) + 3;
	}
	
	stat_points -= c->dexterity;
	
	c->intelligence = stat_points;
}
