// 0x00000001408A1B70  D2Client\src\Skills\SkillsWar.cpp
// D2R-only (Warlock, client side). Sets the unit's flag at +0x124 bit 0x40, then runs the shared start routine.

struct D2UnitStrc;

void sub_00000001409F4490_SetUnitFlag40(D2UnitStrc* pUnit, int bOn);   // 0x00000001409F4490
int sub_00000001408A2240_Start(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel);   // 0x00000001408A2240

// 0x00000001408A1B70
int sub_00000001408A1B70_ClientStart(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    sub_00000001409F4490_SetUnitFlag40(pUnit, 1);
    sub_00000001408A2240_Start(pUnit, nSkillId, nSkillLevel);
    return 1;
}
