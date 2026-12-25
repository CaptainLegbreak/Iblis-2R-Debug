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
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A41670
int sub_0000000140A41670(UNIT* hItem)
{
#line 4962 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    if (pLocal3->n20 < 0 || pLocal3->n20 >= DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem)))
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    return pLocal3->n20;
}
