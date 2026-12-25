// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140BE1880(void*, void*, void*);   // 0x0000000140BE1880
void sub_0000000140E03780(void*, void*, void*);   // 0x0000000140E03780

// 0x0000000140C91590
void sub_0000000140C91590(void* pArg1, UNIT* hUnit, void* pArg3)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_0000000140BE1880(pArg1, hUnit, pArg3);
        break;
    case 1:
        sub_0000000140E03780(pArg1, hUnit, pArg3);
    }
}
