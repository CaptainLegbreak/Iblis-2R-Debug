// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140ADD320;
struct Object_140ADD320_1;
struct UNIT;
struct Object_140ADD320_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140ADD320
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    char _unk0x88[0x74];
    short anFC[1];                          // 0xFC
};

extern char g_0000000145CECD00[];   // 0x0000000145CECD00
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140ADD320
void sub_0000000140ADD320(UNIT* hMonster, int nArg2, unsigned char nArg3)
{
    if (nArg2 != 0)
        return;
    if (!nArg3)
        return;
#line 871 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return;
    int nLocal1 = UnitGetClassEx(hMonster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 876);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    Object_140ADD320* pLocal3 = (Object_140ADD320*)sub_00000001403A85A0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    if (pLocal3->n87 == 1)
        return;
    Object_140ADD320_1* pLocal4 = (Object_140ADD320_1*)g_0000000145CECD00;
    for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5, ++pLocal4)
    {
        int nLocal6 = StatsGetCurrentStat(hMonster, pLocal4->n00, 0);
        int nLocal7;
        int div;
        if (nArg3 == 1)
        {
            nLocal7 = pLocal4->n04;
            div = pLocal4->n08;
        }
        else
        {
            nLocal7 = pLocal4->n0C;
            div = pLocal4->n10;
        }
#line 936 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT(div != 0);
        nLocal6 = (int)sub_000000014040F460(nLocal6, nLocal7, div, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 937);
        STATLIST_SetUnitStat(hMonster, pLocal4->n00, nLocal6, 0);
    }
    int nLocal8 = pLocal3->anFC[0] + nArg3 * 25;
    STATLIST_SetUnitStat(hMonster, 12, nLocal8, 0);
}
