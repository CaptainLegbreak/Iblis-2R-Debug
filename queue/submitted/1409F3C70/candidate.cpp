#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x124];
    unsigned int dwFlags;                   // 0x124
};

// 0x00000001409F3C70
unsigned int UnitGetFlags(UNIT* hUnit)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return hUnit->dwFlags;
}
