// The unit's class; the caller's file and line are for the message about a missing unit.
#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x4];
    int dwClassId;                           // +0x04
};

void DebugTrace(const char* szFormat, ...);   // 0x0000000141962F20

// 0x00000001409F3E10
int UNITS_GetUnitClassId(UNIT* hUnit, const char* szFile, int nLine)
{
    if (!hUnit)
    {
        DebugTrace("UnitGetClass() called with nullptr Unit from FILE:%s  LINE:%d\n", szFile, nLine);
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
        return -1;
    }
    return hUnit->dwClassId;
}
