// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C9B3B0;
struct Object_140C9B3B0_1;
struct ROOM;
struct UNIT;
struct Object_140C9B3B0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct Object_140C9B3B0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140C9B3B0* pMonsterData;         // 0x10
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140C9B3B0
void sub_0000000140C9B3B0(UNIT* pArg1, UNIT* pArg2)
{
    UNIT* ptFirst = pArg1;
#line 1742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptFirst);
    UNIT* ptSecond = pArg2;
#line 1744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptSecond);
    int nLocal1 = UnitGetGameX(pArg2);
    ptFirst->pMonsterData->n2C = nLocal1;
    int nLocal2 = UnitGetGameY(pArg2);
    ptFirst->pMonsterData->n30 = nLocal2;
    int nLocal3 = UnitGetGameX(pArg1);
    ptSecond->pMonsterData->n2C = nLocal3;
    int nLocal4 = UnitGetGameY(pArg1);
    ptSecond->pMonsterData->n30 = nLocal4;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    Object_140C9B3B0_1 tLocal6;
    if (pLocal5)
    {
        sub_000000014090B9F0(pLocal5, &tLocal6);
        ptFirst->pMonsterData->n24 = tLocal6.n10;
        ptFirst->pMonsterData->n28 = tLocal6.n14;
    }
    pLocal5 = UnitGetRoom(pArg1);
    if (pLocal5)
    {
        sub_000000014090B9F0(pLocal5, &tLocal6);
        ptSecond->pMonsterData->n24 = tLocal6.n10;
        ptSecond->pMonsterData->n28 = tLocal6.n14;
    }
}
