// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct Object_140AE8490;
struct UNIT;
struct Object_140AE8490
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x34];
    unsigned char n44;                      // 0x44
};

int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AED7D0(void*, int, int);   // 0x0000000140AED7D0

// 0x0000000140AE8490
int sub_0000000140AE8490(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140AE8490* pData)
{
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT(pData);
    if (!pData)
        return 0;
    Object_140AE8490* pLocal1 = pData;
    UNIT* pLocal2 = pLocal1->p08;
    if (!pLocal2)
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pLocal2);
    return pLocal1->n44 ? sub_0000000140AED7D0(pLocal3, nArg2, nArg3) : sub_000000014063A140(pLocal3, nArg2, nArg3);
}
