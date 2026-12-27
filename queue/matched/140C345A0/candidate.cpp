// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

enum
{
    UNIT_MISSILE = 3,
};
struct D2GameStrc;
struct D2SeedStrc;
struct MissileParams;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C345A0
UNIT* sub_0000000140C345A0(D2GameStrc* pArg1, UNIT* hMissile, int nArg3, int nDelay, int nArg5, int nArg6)
{
#line 1642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(nDelay);
    if (nDelay == 0)
        return nullptr;
#line 1647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (sub_0000000140AF0A60(hMissile) % nDelay)
        return nullptr;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, hMissile);
    if (!pLocal1)
        return nullptr;
    ROOM* pLocal2 = UnitGetRoom(hMissile);
    if (!pLocal2)
        return nullptr;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(hMissile);
    int nLocal4 = UnitGetGameX(hMissile);
    sub_0000000140A3EC10(pLocal3, nLocal4 + sub_0000000140AF0A60(hMissile));
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 3;
    tLocal5.p08 = pLocal1;
    tLocal5.n3C = sub_0000000140AF0260(hMissile);
    tLocal5.n40 = sub_0000000140AF0030(hMissile);
    tLocal5.n68 = GetUnitCastId(hMissile);
    tLocal5.n20 = nArg5;
    --nArg3;
    int nLocal6 = sub_0000000140491100(pLocal3, nArg3 << 1) - nArg3;
    int nLocal7 = sub_0000000140491100(pLocal3, nArg3 << 1) - nArg3;
    tLocal5.n24 = UnitGetGameX(hMissile) + nLocal6;
    tLocal5.n28 = UnitGetGameY(hMissile) + nLocal7;
    if (COLLISION_CheckMask(UnitGetRoom(hMissile), tLocal5.n24, tLocal5.n28, nArg6))
        return nullptr;
    return MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal5));
}
