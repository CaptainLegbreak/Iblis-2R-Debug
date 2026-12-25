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
    char _unk0x00[0x22];
    bool b22;                               // 0x22
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620

// 0x0000000140A46390
bool sub_0000000140A46390(UNIT* hItem)
{
#line 1624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return false;
    int nLocal1 = ITEMS_GetPrimaryType(hItem);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return false;
    return pLocal3->b22;
}
