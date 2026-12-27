// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void sub_000000014062F060(void*, int, int);   // 0x000000014062F060
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F9880(UNIT*, float);   // 0x00000001409F9880
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
unsigned char sub_0000000140AF1DE0(void*);   // 0x0000000140AF1DE0
void sub_0000000140AF1E20(void*, unsigned char);   // 0x0000000140AF1E20

// 0x000000014062FC10
void sub_000000014062FC10(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal2 = 0;
    int nLocal3 = pLocal1 ? RoomGetLevelID(UnitGetRoom(pLocal1)) : 0;
    switch (nLocal3)
    {
    case 131:
    case 132:
        nLocal2 = 1;
    }
    if (!pLocal1 || nLocal2 == 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_00000001409F9880(pArg1, fArg2);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    if (!sub_0000000140AF1DE0(pArg1) || !sub_0000000140491090((D2SeedStrc*)pLocal4, 64))
    {
        sub_000000014048E7B0(6, 0x7D0, 0xBB8, 0x7D0);
        sub_0000000140AF1E20(pArg1, 1);
    }
    if (!sub_0000000140491090((D2SeedStrc*)pLocal4, 10))
    {
        int nLocal5 = sub_0000000140491090((D2SeedStrc*)pLocal4, 60) - 30;
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal4, 60) - 30;
        int nLocal7 = UnitGetGameX(pArg1) + nLocal5;
        int nLocal8 = UnitGetGameY(pArg1) + nLocal6;
        sub_000000014062F060(pArg1, nLocal7, nLocal8);
    }
    sub_0000000140AF0910(pArg1);
}
