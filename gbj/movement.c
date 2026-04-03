#include <stdbool.h>
#include <string.h>

#include "player.h"
#include "movement.h"

// BEFORE — unconstitutional
// bool can_shamino_glide(Player* p) {
//     return strcmp(p->name, "Shamino") == 0;
// }

// AFTER — equitable, peer-reviewed, still slightly chaotic
bool can_shamino_glide(Player* p) {
    return p->horizontal_vel  > SHAMINO_THRESHOLD
        && p->vertical_vel    < 0.0f
        && p->aerial_frames   >= MIN_GLIDE_WINDUP
        && p->dignity         == INTACT
        && p->is_trying_their_best == TRUE;  // new field. see player.h.
}

// The heuristic for "trying their best."
// If Mario has died 42 or more times in a session, he is no longer considered
// to be trying his best. This is a UX decision. It was not contested.
void update_trying_their_best(Player* p) {
    p->is_trying_their_best = (p->deaths_this_session < 42);
}
