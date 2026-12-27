// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_140A3EBC0;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB];
    unsigned int dwGameVersion;                       // 0x34
};

extern int g_0000000149EAA2C0;   // 0x0000000149EAA2C0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10

// 0x0000000140C98D00
void sub_0000000140C98D00(UNIT* pArg1, D2SeedStrc* pArg2)
{
    UNIT* ptUnit = pArg1;
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&ptUnit->n28));
    if (pArg2)
        ptUnit->dwGameVersion = SEED_RollRandomNumber(pArg2);
    else
    {
        int nLocal1 = g_0000000149EAA2C0;
        ++g_0000000149EAA2C0;
        ptUnit->dwGameVersion = sub_0000000140A3EBA0(nLocal1 << 1);
    }
    unsigned int nLocal2 = ptUnit->dwGameVersion;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal3, nLocal2);
}
