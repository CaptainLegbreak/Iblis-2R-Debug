// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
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
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

extern int g_0000000145D222D0[];   // 0x0000000145D222D0
extern int g_0000000145D22330[];   // 0x0000000145D22330
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140C3BF40
void sub_0000000140C3BF40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg3 < 0)
        return;
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal4 = sub_0000000140AF0260(pArg2);
    int nLocal5 = sub_0000000140AF0030(pArg2);
    Object_14057F5D0 tLocal6;
    sub_000000014057F5D0(&tLocal6);
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    if (nArg4 > 0)
    {
        tLocal6.n00 |= 0x8000;
        tLocal6.n5C = nArg4;
    }
    tLocal6.p08 = pLocal3;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    tLocal6.n68 = GetUnitCastId(pArg2);
    tLocal6.n20 = nArg3;
    nArg5 = nArg5 < 1 ? 1 : nArg5;
    for (int nLocal7 = 0; nLocal7 < 18; nLocal7 += nArg5)
    {
        tLocal6.n24 = nLocal1 + g_0000000145D222D0[nLocal7];
        tLocal6.n28 = nLocal2 + g_0000000145D22330[nLocal7];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal6));
    }
}
