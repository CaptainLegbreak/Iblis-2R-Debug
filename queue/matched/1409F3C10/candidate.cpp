#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x124];
    unsigned int dwFlags;                   // 0x124
};

// 0x00000001409F3C10
void UnitSetFlags(UNIT* hUnit, unsigned int dwFlags)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    hUnit->dwFlags = dwFlags;
}
