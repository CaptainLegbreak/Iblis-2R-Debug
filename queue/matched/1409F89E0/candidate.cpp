// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001409F89E0
int sub_00000001409F89E0(UNIT* hUnit)
{
#line 4558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x11D4);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hUnit);
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 12))
        return 0;
    return 1;
}
