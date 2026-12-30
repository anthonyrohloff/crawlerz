#ifndef CRAWLER_H
#define CRAWLER_H

typedef struct crawler {
	int health;
	int strength;
	int dexterity;
	int intelligence;
} crawler;

void init_crawler(crawler *c);

#endif
