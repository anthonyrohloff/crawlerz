#ifndef CRAWLER_H
#define CRAWLER_H

#include "weapon.h"

typedef struct crawler {
	int health;
	int strength;
	int dexterity;
	int intelligence;
	weapon equipped_weapon;
} crawler;

void init_crawler(crawler *c);

#endif
