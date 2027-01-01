#include <stdio.h>

#include "fight.h"

void wait_for_enter(void) {
	int c;

	do {
		c = getchar();
	} while ((c != '\n') && (c != EOF));
}

int calculate_damage(crawler c, weapon w) {
	if (w.class == "strength") {
		return ((c.strength/2) * (w.damage/2));
	}
}

bool fight(crawler *c) {
	
	monster m;
	init_monster(&m);

	printf("\n\n\nA monster has appeared!\n");
	
	while (c->health > 0 && m.health > 0) {
		wait_for_enter();
		printf("Crawler's health: %d\n", c->health);
		printf("Monster's health: %d\n", m.health);
		wait_for_enter();
		printf("Hitting monster...\n");
		m.health -= c->strength;
		printf("You did %d damage!\n", c->strength);
		if (m.health <= 0) {break;}
		
		wait_for_enter();
		printf("Watch out! The monster is attacking!\n");
		c->health -= m.attack;
		printf("The monster did %d damage to you\n", m.attack);
		wait_for_enter();
	}

	if (c->health <=0) {
		printf("You died!\n");
		wait_for_enter();
		return 0;
	} else {
		printf("Congratulations! You killed the monster!\n");
		wait_for_enter();
		return 1;
	}
}
