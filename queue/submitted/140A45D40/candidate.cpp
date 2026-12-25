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
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
// iblis: differs this caller does not show the class behind the pointer
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A47440(void*);   // 0x0000000140A47440
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A4AE40(void*, void*);   // 0x0000000140A4AE40
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A4BEA0(void*);   // 0x0000000140A4BEA0

// 0x0000000140A45D40
int sub_0000000140A45D40(UNIT* hItem)
{
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSDataTestFlagsDebug(hItem, 16, 0x597, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMSDataTestFlagsDebug(hItem, 0x400000, 0x59C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal1;
    int nLocal2 = sub_0000000140A4AE40(hItem, &nLocal1);
    if (nLocal2 != 0 && nLocal1 == 0)
        return 1;
    int nLocal3 = ITEMSGetType(hItem);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal5 = DATATBLS_GetItemTypesTxtRecord(nLocal4, nLocal3);
    if (!pLocal5 || !pLocal5->n08)
        return 0;
    if (sub_0000000140A4BEA0(hItem))
        return 1;
    if (!sub_0000000140A47440(hItem))
        return 0;
    return 1;
}
