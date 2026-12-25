// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C6C4B0(unsigned char, void*, void*, int);   // 0x0000000140C6C4B0

// 0x0000000140C64A60
void sub_0000000140C64A60(UNIT* hUnit, void* hItem)
{
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    if (UnitGetType(hUnit))
        return;
    sub_0000000140C6C4B0(UNITS_GetDataSet((UNIT const*)hUnit), hUnit, hItem, 1);
}
