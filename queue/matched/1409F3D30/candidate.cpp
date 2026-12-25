// The unit's id; the caller's file and line are for the message about a missing unit.
#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x8];
    int dwUnitId;                           // +0x08
};

void DebugTrace(const char* szFormat, ...);   // 0x0000000141962F20

// 0x00000001409F3D30
int UNITS_GetUnitId(UNIT* hUnit, const char* szFile, int nLine)
{
    if (!hUnit)
    {
        DebugTrace("Invalid unit in UnitGetIdEx() called from FILE:%s  LINE:%d", szFile, nLine);
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
        return -1;
    }
    return hUnit->dwUnitId;
}
