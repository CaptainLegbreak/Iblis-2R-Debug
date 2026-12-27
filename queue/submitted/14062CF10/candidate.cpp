// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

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
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
int sub_0000000140AF25E0(void*);   // 0x0000000140AF25E0

// 0x000000014062CF10
int sub_000000014062CF10(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal1, sub_0000000140AF25E0(pArg1));
    int nLocal2 = sub_0000000140AF1D60(pArg1);
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal5;
    sub_000000014057F5D0(&tLocal5);
    memset(&tLocal5, 0, 152);
    tLocal5.n00 = 33;
    tLocal5.p08 = sub_000000014039A770(pArg1);
    tLocal5.n24 = nLocal3;
    tLocal5.n28 = nLocal4;
    tLocal5.n20 = 349;
    tLocal5.n3C = sub_0000000140AF0260(pArg1);
    tLocal5.n40 = sub_0000000140AF0030(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    for (int nLocal6 = 0; nLocal6 < nLocal2; ++nLocal6)
    {
        tLocal5.n2C = nLocal3 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal1, 20)) - 10;
        tLocal5.n30 = nLocal4 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal1, 20)) - 10;
        if (tLocal5.n2C == nLocal3 && tLocal5.n30 == nLocal4)
        {
            --nLocal6;
            continue;
        }
        tLocal5.n74 = tLocal5.n2C;
        tLocal5.n70 = 1;
        sub_000000014061AB90(&tLocal5, 0);
    }
    return 1;
}
