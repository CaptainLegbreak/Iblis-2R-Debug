// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140D87110)(void*, void*, void*);
struct Object_140C9ED20;
struct Object_140D87110;
struct Object_140D87110_1;
struct ROOM;
struct UNIT;
struct Object_140D87110_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87110_1* p08;                // 0x08
};
struct Object_140D87110
{
    char _unk0x00[0x8];
    Object_140D87110_1* p08;                // 0x08
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990

// 0x0000000140D87110
void sub_0000000140D87110(Object_140C9ED20* pArg1, UNIT* pArg2, Fn_140D87110 pArg3, void* pArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
    {
        pArg3(pArg1, pArg2, pArg4);
        return;
    }
    int nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1);
    unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
    if (nLocal3 == 0xFFFF)
    {
        pArg3(pArg1, pArg2, pArg4);
        return;
    }
    Object_140D87110* pLocal4 = (Object_140D87110*)sub_0000000140D87990(pArg1, nLocal3);
    if (!pLocal4)
        return;
    Object_140D87110_1* pLocal5 = pLocal4->p08;
    while (pLocal5)
    {
        UNIT* hUnit = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal5->n00);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(hUnit);
        if (hUnit)
        {
            ROOM* pLocal6 = UnitGetRoom(hUnit);
            if (pLocal6 && DUNGEON_GetLevelIdFromRoom(pLocal6) == nLocal2)
                pArg3(pArg1, hUnit, pArg4);
        }
        pLocal5 = pLocal5->p08;
    }
}
