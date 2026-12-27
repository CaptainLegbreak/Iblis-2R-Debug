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
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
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
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062B620
void sub_000000014062B620(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = sub_0000000140491100(pLocal1, nArg2 << 1) - nArg2;
    int nLocal3 = sub_0000000140491100(pLocal1, nArg2 << 1) - nArg2;
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 33;
    tLocal4.p08 = sub_000000014039A770(pArg1);
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.n2C = UnitGetGameX(pArg1) + nLocal2;
    tLocal4.n30 = UnitGetGameY(pArg1) + nLocal3;
    tLocal4.n3C = sub_0000000140AF0260(pArg1);
    tLocal4.n40 = sub_0000000140AF0030(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    tLocal4.n20 = nArg3;
    sub_000000014061AB90(&tLocal4, 0);
}
