// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1409E97E0;
struct ROOM;
struct Room;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

bool sub_0000000140707D00(UNIT*, D2DynamicPathStrc*);   // 0x0000000140707D00
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
void sub_00000001409E9710(void*, unsigned char);   // 0x00000001409E9710
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
void sub_00000001409EA000(void*, int);   // 0x00000001409EA000
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140731000
void sub_0000000140731000(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg1);
#line 658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return;
    D2SkillStrc* pLocal1 = pArg2;
    if (!pLocal1)
        return;
    if (pLocal1->n18 != 0 && pLocal1->n1C != 0)
    {
        nArg3 += nArg3 - pLocal1->n18;
        nArg4 += nArg4 - pLocal1->n1C;
    }
    else
        return;
    SKILLS_SetFlags(pArg2, 1);
    sub_00000001409F9160(pArg1, 12);
    UNITS_SetFrameCount(pArg1, UNITS_GetFrameCount((UNIT const*)pArg1) + 1);
    sub_00000001409EA000(pArg1, 0);
    sub_0000000140A658C0(hPath);
    sub_00000001409E9710(hPath, 5);
    sub_00000001409E9DD0(hPath, true);
    sub_00000001409E9160(hPath, nullptr);
    ROOM* pLocal2 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nArg3, nArg4);
    if (pLocal2 && DungeonTestRoomTown((Room*)pLocal2))
        return;
    sub_00000001409E8EF0(hPath, nArg3, nArg4);
    sub_00000001409E9480(hPath, 11);
    sub_00000001409E97E0((Object_1409E97E0*)hPath, 5);
    sub_0000000140707D00(pArg1, hPath);
}
