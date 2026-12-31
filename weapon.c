#include "weapon.h"

int calculate_damage(crawler c, weapon w) {
	if (weapon.class == "strength") {
		return ((c.strength/2) * (w.damage/2));
	}
}
