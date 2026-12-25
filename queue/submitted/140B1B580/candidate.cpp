// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xD4];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
};

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_CheckItemFlag(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
void sub_0000000140C05050(void*);   // 0x0000000140C05050

// 0x0000000140B1B580
void sub_0000000140B1B580(void* pArg1, UNIT* pArg2)
{
    if (ITEMSIsA(pArg2, 45))
        sub_0000000140C05050(pArg2);
    if (ITEMSIsA(pArg2, 50))
    {
        int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x65B);
        unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg2);
        D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 1628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptItemStats);
        sub_00000001409127B0(pArg2, 31, ITEMS_CheckItemFlag(pArg2, 0x10000000, 0x65D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp") ? ptItemStats->nD8 : ptItemStats->nD4, 0);
    }
    if (sub_0000000140A3F7E0(pArg2) != 2)
    {
        void* pLocal3 = pArg1;
        sub_0000000140B1AF00(sub_0000000140A3F7E0(pArg2) == 7 ? 3 : 4, pLocal3, pArg2, nullptr, 0, 0);
    }
}
