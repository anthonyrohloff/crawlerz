#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#include "crawler.h"

typedef struct {
	int health;
	int attack;
} monster;

void init_monster(monster *m) {
	m->health = 20;
	m->attack = 5;
}

void main() {
	srand(time(NULL));
	crawler c;
	init_crawler(&c);
	printf("Health: %d\n", c.health);
	printf("Strength: %d\n", c.strength);
	printf("Dexterity: %d\n", c.dexterity);
	printf("Intelligence: %d\n", c.intelligence);


	monster m;
	init_monster(&m);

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
