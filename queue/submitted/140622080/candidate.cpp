// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_140622080;
struct Object_140622080
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140622080
void* sub_0000000140622080(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140622080 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 2;
    tLocal2.n20 = nArg3;
    tLocal2.p08 = pArg1;
    tLocal2.p10 = pArg2;
    tLocal2.n3C = sub_0000000140AF0260((UNIT*)pArg2);
    tLocal2.n40 = sub_0000000140AF0030((UNIT*)pArg2);
    tLocal2.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal2.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 * 2 + 1) - nArg4;
    tLocal2.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 * 2 + 1) - nArg4;
    if (!tLocal2.n2C && !tLocal2.n30)
    {
        tLocal2.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 - 1) + 1;
    }
    void* pLocal1 = sub_000000014061AB90(&tLocal2, 0);
    if (pLocal1)
    {
        sub_0000000140AF1A20(pLocal1, tLocal2.n2C);
        sub_0000000140AF21A0(pLocal1, tLocal2.n30);
    }
    sub_0000000140AF0910(pArg2);
    return pLocal1;
}
