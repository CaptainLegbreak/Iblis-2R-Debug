// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char n10F;                     // 0x10F
    unsigned char n110;                     // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
};

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140C0D200
void sub_0000000140C0D200(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 473);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->n110)
        sub_00000001409127B0(pArg1, 22, ptItemStats->n110, 0);
    if (ptItemStats->n10F)
        sub_00000001409127B0(pArg1, 21, ptItemStats->n10F, 0);
    if (ptItemStats->n113)
        sub_00000001409127B0(pArg1, 23, ptItemStats->n113, 0);
    if (ptItemStats->n114)
        sub_00000001409127B0(pArg1, 24, ptItemStats->n114, 0);
    if (ptItemStats->n112)
    {
        sub_00000001409127B0(pArg1, 159, ptItemStats->n111, 0);
        sub_00000001409127B0(pArg1, 160, ptItemStats->n112, 0);
    }
}
