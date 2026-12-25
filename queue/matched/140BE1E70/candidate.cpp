// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
// iblis: differs the class name of a placeholder constructor is not the function's name
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140C9B580(void*, void*);   // 0x0000000140C9B580
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E0B940(void*, void*);   // 0x0000000140E0B940

// 0x0000000140BE1E70
void sub_0000000140BE1E70(Object_140C9ED20* pArg1, UNIT* hPlayer)
{
#line 657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hPlayer);
    D2PlayerDataStrc* ptPlayerInfo = UnitGetPlayerInfo(hPlayer);
#line 660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(ptPlayerInfo);
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, 2, ptPlayerInfo->nA0);
    if (!pLocal1)
        return;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 668) != 59)
        return;
    sub_0000000140E0B940(pArg1, pLocal1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140C9B580(pArg1, pLocal1);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    if (pLocal3)
        sub_000000014090CBB0(pLocal3, 2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 676));
    sub_0000000140C98F80(pArg1, pLocal1);
    DUNGEON_ToggleHasPortalFlag(pLocal3, 1);
    if (pLocal2)
    {
        sub_0000000140E0B940(pArg1, pLocal2);
        ROOM* pLocal4 = UnitGetRoom(pLocal2);
        if (pLocal4)
            sub_000000014090CBB0(pLocal4, 2, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 686));
        sub_0000000140C98F80(pArg1, pLocal2);
        DUNGEON_ToggleHasPortalFlag(pLocal4, 1);
    }
}
