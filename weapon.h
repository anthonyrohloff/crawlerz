#ifndef WEAPON_H
#define WEAPON_H

#include "crawler.h"

typedef struct weapon {
	int damage;
	char class[];
} weapon;

int calculate_damage(crawler c, weapon w);

#endif
