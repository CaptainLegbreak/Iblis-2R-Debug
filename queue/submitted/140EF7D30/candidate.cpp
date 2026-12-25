// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140EF7D30;
struct ROOM;
struct UNIT;
struct Object_140EF7D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
int sub_0000000140D81420(void*, void*, int, int, short);   // 0x0000000140D81420

// 0x0000000140EF7D30
int sub_0000000140EF7D30(void* pArg1, UNIT* pArg2)
{
    ROOM* hRoom = UnitGetRoom(pArg2);
#line 5358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT(hRoom);
    Object_140EF7D30 tLocal1;
    sub_000000014090B9F0(hRoom, &tLocal1);
    int nLocal2 = tLocal1.n00;
    int nLocal3 = tLocal1.n04;
    int nLocal4 = 0;
    int nLocal5 = 0;
    sub_0000000140ADCE90(pArg2, &nLocal4, &nLocal5);
    nLocal4 = -nLocal4;
    nLocal5 = -nLocal5;
    int nLocal6 = 0;
    short nLocal7 = (short)(UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x14FE) - 19);
    for (int nLocal8 = 0; nLocal6 == 0 && nLocal8 < 3; ++nLocal8)
    {
        nLocal2 += nLocal4 * tLocal1.n08;
        nLocal3 += nLocal5 * tLocal1.n0C;
        nLocal6 = sub_0000000140D81420(pArg1, hRoom, nLocal2, nLocal3, nLocal7);
    }
    return nLocal6;
}
