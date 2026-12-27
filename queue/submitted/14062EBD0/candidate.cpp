// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0

// 0x000000014062EBD0
void sub_000000014062EBD0(void* pArg1, UNIT* pArg2)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    void* pLocal2 = nullptr;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 2;
    tLocal1.p08 = pArg1;
    tLocal1.p10 = pArg2;
    tLocal1.n2C = 20 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 40);
    tLocal1.n30 = 20 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 40);
    tLocal1.n20 = 285;
    tLocal1.n3C = sub_0000000140AF0260(pArg2);
    tLocal1.n40 = sub_0000000140AF0030(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg2);
    if (tLocal1.n2C == 0 && tLocal1.n30 == 0)
        tLocal1.n2C = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 19) + 1;
    pLocal2 = sub_000000014061AB90(&tLocal1, 0);
    if (pLocal2)
    {
        sub_0000000140AF1A20(pLocal2, tLocal1.n2C);
        sub_0000000140AF21A0(pLocal2, tLocal1.n30);
        GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, -10);
    }
}
