// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C31900;
struct UNIT;
struct Object_140C31900
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* ptStats;                          // 0x18
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C317D0(void*, void*, void*, void*, void*);   // 0x0000000140C317D0

// 0x0000000140C31900
int sub_0000000140C31900(unsigned char nArg1, UNIT* pArg2, Object_140C31900* pArg3)
{
    Object_140C31900* ptData = pArg3;
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptData && ptData->ptStats);
    if (!ptData || !ptData->ptStats)
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (!sub_0000000140C317D0(ptData->p00, ptData->p08, ptData->p10, pArg2, ptData->ptStats))
        return 0;
    return 1;
}
