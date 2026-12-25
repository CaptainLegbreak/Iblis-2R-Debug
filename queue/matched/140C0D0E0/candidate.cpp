// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct D2SeedStrc;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xD4];
    int nD4;                                // 0xD4
    unsigned int nD8;                       // 0xD8
};

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730

// 0x0000000140C0D0E0
void sub_0000000140C0D0E0(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 455);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal3 = ptItemStats->nD4;
    unsigned int nMaxAC = ptItemStats->nD8;
    int nLocal4 = nMaxAC - nLocal3 + 1;
    unsigned int nACValue = sub_0000000140C16730(UNITS_GetSeed(pArg1), nLocal3, nLocal4);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(nACValue <= nMaxAC);
    sub_00000001409127B0(pArg1, 31, nACValue, 0);
}
