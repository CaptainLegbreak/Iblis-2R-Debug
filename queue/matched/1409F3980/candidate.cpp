// Units.cpp: whether any of the given bits is set in the unit's flags (+0x128); 0 for a null unit (asserted).
#include "D2Assert.h"

struct D2UnitStrc
{
    char _unk0x000[0x128];
    unsigned int dwFlags;                            // +0x128
};

// 0x00000001409F3980
int sub_00000001409F3980(D2UnitStrc* hUnit, unsigned int dwMask)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return 0;
    }

    return (hUnit->dwFlags & dwMask) != 0;
}
