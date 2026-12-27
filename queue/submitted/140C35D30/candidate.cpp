// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct ROOM;
struct UNIT;

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140AF1F20(void*, unsigned char);   // 0x0000000140AF1F20
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C35D30
void sub_0000000140C35D30(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    sub_0000000140AF1F20(pArg2, 1);
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = UnitGetGameX(pArg2);
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    D2GAME_CreatePortalObject(pArg1, pLocal1, pLocal4, nLocal3, nLocal2, nArg3, nullptr, 60, 1, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 1);
}
