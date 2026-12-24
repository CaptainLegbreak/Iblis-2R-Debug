#include "D2Assert.h"
#include "D2R/Structs.h"

// 0x00000001409F41A0
UNIT* UNITS_GetChangeNextUnit(const UNIT* hUnit)
{
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pChangeNextUnit;
}

