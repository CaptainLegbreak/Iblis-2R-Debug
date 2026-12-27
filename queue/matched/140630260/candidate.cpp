// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnRand.h"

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

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140630260
void sub_0000000140630260(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    ROOM* pLocal2 = nullptr;
    int nLocal3 = 1;
    int nLocal4 = 0;
    if (!pArg2 || !pArg1)
        return;
    pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    while (nLocal3 != 0 && nLocal4 < 4)
    {
        int nLocal5 = 17 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 34);
        int nLocal6 = 17 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 34);
        if ((nLocal5 < -1 || nLocal5 > 1 || nLocal6 < -1 || nLocal5 > 1) && !COLLISION_CheckMask(pLocal2, nArg3 + nLocal5, nArg4 + nLocal6, 4))
        {
            nArg3 += nLocal5;
            nArg4 += nLocal6;
            nLocal3 = 0;
        }
        ++nLocal4;
    }
    if (nLocal3 != 0)
        return;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg1;
    tLocal1.n3C = sub_0000000140AF0260(pArg2);
    tLocal1.n40 = sub_0000000140AF0030(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg2);
    tLocal1.n20 = 615;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    sub_000000014061AB90(&tLocal1, 0);
    tLocal1.n20 = 616;
    sub_000000014061AB90(&tLocal1, 0);
}
