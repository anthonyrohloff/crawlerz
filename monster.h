#ifndef MONSTER_H
#define MONSTER_H

typedef struct monster {
	int health;
	int attack;
} monster;

// A monster gets 13 stat_points to allocate between its 2 stats
void init_monster(monster *m);

#endif
