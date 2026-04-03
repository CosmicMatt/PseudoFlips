#ifndef MOVEMENT_H
#define MOVEMENT_H

#include <stdbool.h>
#include "player.h"

// Minimum aerial frames required before a Shamino Glide can be initiated.
// You must be committed. You must have been falling for a while.
// You must have had time to regret your choices.
#define MIN_GLIDE_WINDUP  8

bool can_shamino_glide(Player* p);

#endif // MOVEMENT_H
