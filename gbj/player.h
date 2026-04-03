#ifndef PLAYER_H
#define PLAYER_H

#include <stdbool.h>
#include <stdint.h>

#define INTACT  1
#define BROKEN  0

typedef struct Player {
    char*   name;
    float   horizontal_vel;
    float   vertical_vel;
    uint8_t dignity;
    int     aerial_frames;
    int     deaths_this_session;
    bool    is_trying_their_best;  // computed. do not set manually.
                                   // mario cannot lie to us.
                                   // we will know.
    int     recent_successes;      // feeds ego_coefficient in hubris.c.
                                   // do not inflate manually.
                                   // we will also know about that.
} Player;

#endif // PLAYER_H
