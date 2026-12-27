// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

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

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670

// 0x000000014061D7F0
void sub_000000014061D7F0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 < 0 || nArg5 >= DataTablesGetNumMissileStats(UnitGetGameVersion((UNIT const*)pArg1)))
        return;
    if (MISSILE_GetFramesLeft(pArg1) && (unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), nArg2) > 0)
        return;
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 32;
    tLocal1.p08 = sub_000000014039A770(pArg1);
    tLocal1.p10 = pArg1;
    tLocal1.n3C = sub_0000000140AF0260(pArg1);
    tLocal1.n40 = sub_0000000140AF0030(pArg1);
    tLocal1.n68 = GetUnitCastId(pArg1);
    tLocal1.n20 = nArg5;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    for (int nLocal5 = 0; nLocal5 < nArg3; ++nLocal5)
    {
        int nLocal6 = sub_0000000140491100(pLocal4, nArg4 << 1) - nArg4;
        int nLocal7 = sub_0000000140491100(pLocal4, nArg4 << 1) - nArg4;
        nLocal6 += nLocal6 < 0 ? -nArg4 : nArg4;
        nLocal7 += nLocal7 < 0 ? -nArg4 : nArg4;
        tLocal1.n2C = nLocal2 + nLocal6;
        tLocal1.n30 = nLocal3 + nLocal7;
        sub_000000014061AB90(&tLocal1, 0);
    }
}
