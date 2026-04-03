#include <stdint.h>
#include <limits.h>

#include "player.h"

// ego_coefficient: tracks how much the player believes in themselves.
// Unclamped, this would overflow into infinity and propagate into gravity_scalar,
// causing Mario to fall faster than physically justifiable.
// This was the bug. It was silent. It had been silent for years.
// Testers described the symptom as Mario falling with "unusual conviction."
static uint8_t ego_coefficient = 0;

static uint8_t min_u8(unsigned int a, unsigned int b) {
    return (uint8_t)(a < b ? a : b);
}

void update_ego(Player* player) {
    // BEFORE — would overflow to ∞, propagate into gravity_scalar,
    // and cause Mario to fall faster than physically justifiable
    // ego_coefficient += player->recent_successes;

    // AFTER — safe, humbled, bounded by the laws of man and u8
    ego_coefficient = (uint8_t)min_u8(
        ego_coefficient + player->recent_successes,
        UINT8_MAX  // 255 units of hubris maximum. this is generous.
    );
}

uint8_t get_ego_coefficient(void) {
    return ego_coefficient;
}
