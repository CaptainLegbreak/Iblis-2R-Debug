// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001403A8EA0
int sub_00000001403A8EA0(UNIT* hUnit)
{
#line 896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return -1;
    int nLocal1 = UNITS_GetUnitClassId(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 901);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hUnit);
    return sub_00000001403A84D0(nLocal2, nLocal1);
}
