// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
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

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061EB60
void* sub_000000014061EB60(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg3 <= 0)
        return nullptr;
    if (sub_0000000140AF0A60(pArg1) % nArg3)
        return nullptr;
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
        return nullptr;
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
        return nullptr;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    sub_0000000140A3EC10(pLocal3, nLocal4 + sub_0000000140AF0A60(pArg1));
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 0x2003;
    tLocal5.p08 = pLocal1;
    tLocal5.n3C = sub_0000000140AF0260(pArg1);
    tLocal5.n40 = sub_0000000140AF0030(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = nArg4;
    --nArg2;
    int nLocal6 = nArg2 - sub_0000000140491100(pLocal3, nArg2 << 1);
    int nLocal7 = nArg2 - sub_0000000140491100(pLocal3, nArg2 << 1);
    tLocal5.n24 = UnitGetGameX(pArg1) + nLocal6;
    tLocal5.n28 = UnitGetGameY(pArg1) + nLocal7;
    if (COLLISION_CheckMask(pLocal2, tLocal5.n24, tLocal5.n28, 4))
        return nullptr;
    return sub_000000014061AB90(&tLocal5, 0);
}
