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

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
void sub_00000001409E9710(void*, unsigned char);   // 0x00000001409E9710
void sub_00000001409E97E0(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140E44280
int sub_0000000140E44280(void* pArg1, UNIT* pArg2, D2SkillStrc* hSkill, int nArg4, int nArg5)
{
#line 1984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillStrc* pLocal1 = hSkill;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg2);
    if (!pLocal2)
        return 0;
    if (pLocal1->n18 != 0 && pLocal1->n1C != 0)
    {
        nArg4 += nArg4 - pLocal1->n18;
        nArg5 += nArg5 - pLocal1->n1C;
    }
    else
        return 0;
    SKILLS_SetFlags(hSkill, 1);
    sub_00000001409F9160(pArg2, 12);
    UNITS_SetFrameCount(pArg2, UNITS_GetFrameCount((UNIT const*)pArg2) + 1);
    sub_0000000140A658C0(pLocal2);
    sub_00000001409E9710(pLocal2, 5);
    sub_00000001409E9DD0(pLocal2, true);
    sub_00000001409E9160(pLocal2, nullptr);
    ROOM* pLocal3 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nArg4, nArg5);
    if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
        return 0;
    sub_00000001409E8EF0(pLocal2, nArg4, nArg5);
    sub_00000001409E9480(pLocal2, 8);
    sub_00000001409E97E0((Object_1409E97E0*)pLocal2, 5);
    sub_00000001409E7B60(pLocal2, pArg2, 0, 1);
    return 1;
}
