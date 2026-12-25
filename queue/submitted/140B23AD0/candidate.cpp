// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
int sub_0000000140A47440(void*);   // 0x0000000140A47440
int sub_0000000140A4AF40(void*);   // 0x0000000140A4AF40
void sub_0000000140B1C400(void*);   // 0x0000000140B1C400

// 0x0000000140B23AD0
int sub_0000000140B23AD0(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, void* ptProperty)
{
#line 3492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem && ptProperty);
    if (!ptProperty || !hItem)
        return 0;
    if (UnitGetType(hItem) != 4)
        return 0;
    if (sub_0000000140A4AF40(hItem))
        return 0;
    if (!sub_0000000140A47440(hItem) && !sub_0000000140A406E0(hItem))
        return 0;
    sub_0000000140B1C400(hItem);
    return 1;
}
