#ifndef PHYSICS_H
#define PHYSICS_H

typedef struct PhysicsState {
    float gravity_scalar;
    float world_friction;
} PhysicsState;

void apply_gravity(Player* p, PhysicsState* world);

#endif // PHYSICS_H
