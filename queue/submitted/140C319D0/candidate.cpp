// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C319D0;
struct UNIT;
struct Object_140C319D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* ptStats;                          // 0x18
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C317D0(void*, void*, void*, void*, void*);   // 0x0000000140C317D0

// 0x0000000140C319D0
int sub_0000000140C319D0(unsigned char nArg1, UNIT* pArg2, Object_140C319D0* pArg3)
{
    Object_140C319D0* ptData = pArg3;
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptData && ptData->ptStats);
    if (!ptData || !ptData->ptStats)
        return 0;
    switch (UnitGetType(pArg2))
    {
    case 1:
        if (StatsGetAlignment(pArg2) != 2)
            return 0;
        break;
    case 0:
        break;
    default:
        return 0;
    }
    if (!sub_0000000140C317D0(ptData->p00, ptData->p08, ptData->p10, pArg2, ptData->ptStats))
        return 0;
    return 1;
}
