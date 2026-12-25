// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemTypesTxt;
struct UNIT;
struct D2ItemTypesTxt
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A42160(void*, void*, void*);   // 0x0000000140A42160
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620

// 0x0000000140A413F0
int sub_0000000140A413F0(UNIT* hItem)
{
#line 4898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(hItem, &nLocal1, &nLocal2);
    if (!nLocal1 && !nLocal2)
        return 0;
    int nLocal3 = ITEMS_GetPrimaryType(hItem);
    unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal5 = DATATBLS_GetItemTypesTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return 0;
    return pLocal5->n09;
}
