#include "D2Assert.h"
#include "D2R/Structs.h"

// Clears the unit's reference without freeing the list.
// 0x00000001409F5D60
void UNITS_ClearSkillList(D2UnitStrc* hUnit)
{
#line 1386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pSkills = nullptr;
}

