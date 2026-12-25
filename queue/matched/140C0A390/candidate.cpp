// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0

// 0x0000000140C0A390
void sub_0000000140C0A390(UNIT* item, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
#line 4844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
    sub_00000001409127B0(item, nArg4, nArg5, nArg6);
    if (pArg2)
        sub_0000000140C7CFC0(pArg2, item, nArg3, nArg4, nArg5, 0);
}
