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
unsigned long long sub_0000000140491100(void*, int);   // 0x0000000140491100
// iblis: differs eight bytes of the result are used here
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x00000001406307D0
void sub_00000001406307D0(UNIT* pArg1, float fArg2)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1);
    int nLocal3 = sub_0000000140AF0A60(pArg1);
    if (!(nLocal3 % 3))
    {
        int nLocal4 = (int)sub_0000000140491100(pLocal2, 20) - 10;
        int nLocal5 = (int)sub_0000000140491100(pLocal2, 20) - 10;
        int nLocal6 = UnitGetGameX(pArg1);
        int nLocal7 = nLocal6 + (int)sub_0000000140491100(pLocal2, 2) - 1;
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = nLocal8 + (int)sub_0000000140491100(pLocal2, 2) - 1;
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 33;
        tLocal1.p08 = sub_000000014039A770(pArg1);
        tLocal1.n24 = nLocal7;
        tLocal1.n28 = nLocal9;
        tLocal1.n2C = nLocal7 + nLocal4;
        tLocal1.n30 = nLocal9 + nLocal5;
        tLocal1.n3C = sub_0000000140AF0260(pArg1);
        tLocal1.n40 = sub_0000000140AF0030(pArg1);
        tLocal1.n68 = GetUnitCastId(pArg1);
        tLocal1.n20 = 542;
        sub_000000014061AB90(&tLocal1, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
