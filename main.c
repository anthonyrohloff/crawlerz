#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#include "fight.h"

void main() {
	srand(time(NULL));

	crawler c;
	init_crawler(&c);
	
	int choice = -1;
	int score = 0;
	bool alive = 1;
	while (choice != 9 && alive) {
		printf("\n\n\n\n\n\n");
		printf("########## HOME ##########\n");
		printf("SCORE: %d\n\n", score);
		printf("Crawler stats:\nHealth: %d\nStrength: %d\nDexterity: %d\nIntelligence: %d\n", c.health, c.strength, c.dexterity, c.intelligence);
		printf("Choose your action:\n[1] Fight a monster\n[9] Quit\n");
		scanf("%d", &choice);

		switch (choice) {
			case 9:
				printf("Quitting...\n");
				break;
			case 1:
				alive = fight(&c);
				if (alive) {
					score++;
					break;
				} else {
					printf("Final score: %d\n", score);
					break;
				}
		}
	}

}
