// The game version the unit was made in: which of the four data sets its records come from.
#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x1BD];
    unsigned char nDataSet;                  // +0x1BD
};

// 0x00000001409F3830
unsigned char UnitGetGameVersion(const UNIT* hUnit)
{
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return hUnit->nDataSet;
}
