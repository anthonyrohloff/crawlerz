#ifndef FIGHT_H
#define FIGHT_H

#include "monster.h"
#include "crawler.h"

void wait_for_enter(void);

int calculate_damage(crawler c, weapon w);

bool fight(crawler *c);

#endif
