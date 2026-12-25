// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;

void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs this caller does not show the class behind the pointer
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409FBA30
void sub_00000001409FBA30(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pArg1);
#line 4346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return;
    sub_00000001409EAAD0(hPath, nArg2, nArg3, 0);
}
