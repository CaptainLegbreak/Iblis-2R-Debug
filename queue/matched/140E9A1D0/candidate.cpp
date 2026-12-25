// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140E9A1D0
int sub_0000000140E9A1D0(UNIT* hUnit, UNIT* hTarget)
{
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hUnit);
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
    D2_ASSERT(hTarget);
    return DUNGEON_GetLevelIdFromRoom(UnitGetRoom(hUnit)) == DUNGEON_GetLevelIdFromRoom(UnitGetRoom(hTarget)) ? 1 : 0;
}
