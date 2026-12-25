// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_0000000140AEFC00(UNIT*);   // 0x0000000140AEFC00
void sub_0000000140C94570(void*, void*, int, int, int, int);   // 0x0000000140C94570
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70

// 0x0000000140DDB700
void sub_0000000140DDB700(void* pArg1, UNIT* hUnit, int nArg3)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    sub_0000000140AEFC00(hUnit);
    sub_00000001409F3DB0(hUnit, nArg3);
    sub_00000001409F47E0(hUnit, 0);
    sub_00000001409F4720(hUnit, 0);
    sub_0000000140C94D70(pArg1, hUnit);
    sub_0000000140C94570(pArg1, hUnit, 0, 0, 0, 0);
}
