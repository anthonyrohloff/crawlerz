#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#include "crawler.h"
#include "monster.h"
#include "fight.h"

void main() {
	srand(time(NULL));

	crawler c;
	init_crawler(&c);
	
	monster m;
	init_monster(&m);
	
	int choice = -1;
	while (choice != 9) {
		printf("\n\n\n\n\n\n");
		printf("########## HOME ##########\n");
		printf("Crawler stats:\nHealth: %d\nStrength: %d\nDexterity: %d\nIntelligence: %d\n", c.health, c.strength, c.dexterity, c.intelligence);
		printf("Choose your action:\n[1] Fight a monster\n[9] Quit\n");
		scanf("%d", &choice);

		switch (choice) {
			case 9:
				printf("Quitting...\n");
				break;
			case 1:
				fight(c, m);
				break;
		}
	}

}
