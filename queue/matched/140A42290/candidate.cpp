// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A42250(unsigned char, int);   // 0x0000000140A42250
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A42290
int sub_0000000140A42290(UNIT* hItem)
{
#line 2616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A42250(nLocal2, nLocal1);
}
