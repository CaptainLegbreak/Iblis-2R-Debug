// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140CA47B0;
struct Object_140CA47B0_1;
struct Object_140CA47B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140CA47B0_1
{
    void* _unk0x00[6];
};

extern char g_0000000145D2DB90[];   // 0x0000000145D2DB90
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750

// 0x0000000140CA47B0
int sub_0000000140CA47B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
    {
        return 0;
    }
    if (nArg6 < 0 || nArg6 > 2)
    {
        nArg6 = 0;
    }
    int nLocal1 = 0;
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp", 0x535);
    int nLocal4 = UnitGetGameX((UNIT*)pArg2);
    int nLocal5 = UnitGetGameY((UNIT*)pArg2);
    int nLocal6 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), 6);
    int nLocal7 = 0;
    for (; nLocal7 < nArg5; ++nLocal7)
    {
        int nLocal8 = nLocal4 + ((Object_140CA47B0*)((Object_140CA47B0_1*)g_0000000145D2DB90 + nArg6))[nLocal6].n00;
        int nLocal9 = nLocal5 + ((Object_140CA47B0*)((Object_140CA47B0_1*)g_0000000145D2DB90 + nArg6))[nLocal6].n04;
        nLocal6 = (nLocal6 + 5) % 6;
        void* pLocal10 = D2GAME_SpawnMonster(pArg1, pLocal2, nLocal8, nLocal9, nArg3, nArg4, -1, nArg7);
        if (pLocal10)
        {
            nLocal1 = 1;
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal10, nLocal3, 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal10);
        }
    }
    return nLocal1;
}
