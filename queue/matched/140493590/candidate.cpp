// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;

extern int g_0000000149D5B940;   // 0x0000000149D5B940
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern int g_0000000149D5B94C;   // 0x0000000149D5B94C
extern int g_0000000149D5B958[];   // 0x0000000149D5B958
extern int g_0000000149D5B960[];   // 0x0000000149D5B960
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140493590
void sub_0000000140493590()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    int nLocal2 = RoomGetLevelID(pLocal1);
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pLocal3);
    switch (nLocal2)
    {
    case 109:
    case 110:
    case 111:
    case 112:
        g_0000000149D5B958[1] = 42;
        g_0000000149D5B958[0] = 42;
        g_0000000149D5B960[1] = 170;
        g_0000000149D5B960[0] = 170;
        g_0000000149D5B940 = sub_0000000140491050(pLocal4, 32, 56);
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    case 117:
        g_0000000149D5B958[0] = 170;
        g_0000000149D5B960[0] = 56;
        g_0000000149D5B958[1] = 28;
        g_0000000149D5B960[1] = 56;
        g_0000000149D5B940 = sub_0000000140491050(pLocal4, 32, 112);
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    case 120:
    case 121:
    case 137:
        g_0000000149D5B958[0] = 28;
        g_0000000149D5B960[0] = 28;
        g_0000000149D5B958[1] = 28;
        g_0000000149D5B960[1] = 28;
        g_0000000149D5B94C = 28;
        g_0000000149D5B948 = 28;
        g_0000000149D5B940 = 256;
        g_0000000149D5B944 = g_0000000149D5B940;
        return;
    }
    g_0000000149D5B944 = g_0000000149D5B940;
    g_0000000149D5B974 = g_0000000149D5B98C != 0 ? 0 : sub_0000000140491090((D2SeedStrc*)pLocal4, 1) ? 1 : 0;
}
