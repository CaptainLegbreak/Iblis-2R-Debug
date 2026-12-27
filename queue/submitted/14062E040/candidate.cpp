// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14062E040;
struct UNIT;
struct Object_14062E040
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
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

extern Object_14062E040 g_0000000145C59D80[];   // 0x0000000145C59D80
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1740(UNIT*, int);   // 0x0000000140AF1740

// 0x000000014062E040
void sub_000000014062E040(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    if (nLocal1 == 325)
        sub_000000014048E7B0(20, 0, 0x1770, 0);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        if (nLocal1 > (&g_0000000145C59D80[nLocal2])->an00[0])
            break;
    }
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
    if (!(nLocal1 % (&g_0000000145C59D80[nLocal2])->an00[1]))
    {
        memset(&tLocal5, 0, 152);
        tLocal5.n00 = 0x2001;
        tLocal5.p08 = sub_000000014039A770(pArg1);
        tLocal5.n20 = 42;
        tLocal5.n3C = sub_0000000140AF0260(pArg1);
        tLocal5.n40 = sub_0000000140AF0030(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        int nLocal7 = sub_0000000140491090((D2SeedStrc*)pLocal6, 40) - 20;
        int nLocal8 = sub_0000000140491090((D2SeedStrc*)pLocal6, 40) - 20;
        tLocal5.n24 = nLocal3 + nLocal7;
        tLocal5.n28 = nLocal4 + nLocal8;
        sub_000000014061AB90(&tLocal5, 0);
    }
    if (!(nLocal1 % (&g_0000000145C59D80[nLocal2])->an00[2]))
    {
        memset(&tLocal5, 0, 152);
        tLocal5.n00 = 0x2001;
        tLocal5.p08 = sub_000000014039A770(pArg1);
        tLocal5.n20 = 364;
        tLocal5.n3C = sub_0000000140AF0260(pArg1);
        tLocal5.n40 = sub_0000000140AF0030(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        int nLocal9 = sub_0000000140491090((D2SeedStrc*)pLocal6, 40) - 20;
        int nLocal10 = sub_0000000140491090((D2SeedStrc*)pLocal6, 40) - 20;
        tLocal5.n24 = nLocal3 + nLocal9;
        tLocal5.n28 = nLocal4 + nLocal10;
        UNIT* pLocal11 = (UNIT*)sub_000000014061AB90(&tLocal5, 0);
        if (pLocal11)
        {
            GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, 150);
            sub_00000001405F1270(pLocal11, 0, 0, -10, 1);
            sub_0000000140AF0330(pLocal11, 15);
            sub_0000000140AF0560(pLocal11, 15);
            sub_0000000140AF1740(pLocal11, 128);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
