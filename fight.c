#include <stdio.h>

#include "fight.h"

void fight(crawler c, monster m) {
	
	while (c.health > 0 && m.health > 0) {
		printf("Crawler's health: %d\n", c.health);
		printf("Monster's health: %d\n", m.health);
		printf("Hitting monster...\n");
		m.health -= c.strength;
		printf("You did %d damage!\n", c.strength);

		if (m.health <= 0) {break;}

		printf("Watch out! The monster is attacking!\n");
		c.health -= m.attack;
		printf("The monster did %d damage to you\n", m.attack);
	}

	if (c.health <=0) {
		printf("You died!\n");
	} else {
		printf("Congratulations! You killed the monster!\n");
	}
}
