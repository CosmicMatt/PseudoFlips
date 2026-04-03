#include <stdint.h>
#include <stdbool.h>

#include "player.h"
#include "physics.h"
#include "movement.h"

// SHAMINO_DECAY_COEFFICIENT: 0.035f
// This number was chosen after 3 hours of argument in a Discord voice channel.
// Two people left. One person cried. 0.035f won.
#define SHAMINO_DECAY_COEFFICIENT  0.035f

// The maximum downward velocity permitted during a Shamino Glide.
// Gravity is not permitted to exceed this. Gravity has been informed.
#define SHAMINO_THRESHOLD  2.5f

static float clamp(float val, float lo, float hi) {
    if (val < lo) return lo;
    if (val > hi) return hi;
    return val;
}

void execute_shamino_glide(Player* p, PhysicsState* world) {
    if (!can_shamino_glide(p)) {
        // fall like a coward. this is fine.
        apply_gravity(p, world);
        return;
    }

    // preserve horizontal momentum because we are not animals
    float h_vel = p->horizontal_vel;
    float decay  = SHAMINO_DECAY_COEFFICIENT;  // tuned empirically
                                               // ("empirically" = vibes)

    p->horizontal_vel = h_vel * (1.0f - decay);
    p->vertical_vel   = clamp(p->vertical_vel, -SHAMINO_THRESHOLD, 0.0f);
    p->dignity        = INTACT;

    // do NOT call apply_gravity() here. gravity is not invited.
    // gravity has been spoken to. it understands.
}
