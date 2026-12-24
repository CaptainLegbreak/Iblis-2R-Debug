// Starting point from Iblis-Resurrected, ReleaseAssert 0x14059C380 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc*); // 0x00000001409F7870
int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc*); // 0x000000014090C630

// 0x0000000140E9A1D0
int sub_0000000140E9A1D0(D2UnitStrc* hUnit, D2UnitStrc* hTarget)
{
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hUnit);
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hTarget);
    const int level = DUNGEON_GetLevelIdFromRoom(UNITS_GetRoom(hUnit));
    return level == DUNGEON_GetLevelIdFromRoom(UNITS_GetRoom(hTarget));
}
