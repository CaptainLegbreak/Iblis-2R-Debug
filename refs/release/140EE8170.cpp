// Starting point from Iblis-2R, Release 0x1404389F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Unit;
struct Path { char pad[0x70]; Unit* target; };
struct Unit { int type, classId, unitId; char padC[0x2C]; Path* path; };
struct Game;
void Validate(Game*, Unit*); // 0x0000000140C9B350
int sub_0000000140E08080(Unit* unit, int index, int value); // 0x0000000140E08080

inline Unit* Target(Game* g, Unit* u)
{
    Validate(g, u);
    D2_ASSERT(u);
    D2_ASSERT(u->type != 5);
    Path* path = u->path;
    if (!path)
        return nullptr;
    Unit* target = path->target;
    return target != u ? target : nullptr;
}

// Records the unit's target by kind (player 1, monster 2, missile 4) and id.
// 0x0000000140EE8170
void sub_0000000140EE8170(Game* g, Unit* u)
{
    Unit* target = Target(g, u);
    if (!target)
        return;
    int kind;
    switch (target->type)
    {
    case 0: kind = 1; break;
    case 1: kind = 2; break;
    case 3: kind = 4; break;
    default: return;
    }
    sub_0000000140E08080(u, kind, target->unitId);
}
