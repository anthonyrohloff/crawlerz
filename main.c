#include <stdlib.h>
#include <stdio.h>
#include <time.h>

typedef struct {
	int health;
	int strength;
	int dexterity;
	int intelligence;
} crawler;

// A crawler gets 30 stat_points to allocate between its 4 stats
void init_crawler(crawler *c) {
	int stat_points = 30; // Number of points to be allocated between each stat

	c->health = rand() % (21 - 8 + 1) + 8; // range of 15 to 8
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
