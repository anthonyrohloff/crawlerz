#ifndef CRAWLER_H
#define CRAWLER_H

typedef struct crawler {
	int health;
	int strength;
	int dexterity;
	int intelligence;
} crawler;

// A crawler gets 30 stat_points to allocate between its 4 stats
void init_crawler(crawler *c);

#endif
