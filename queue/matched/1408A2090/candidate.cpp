// 0x00000001408A2090  D2Client\src\Skills\SkillsWar.cpp
// D2R-only (Warlock, client side). Only for units with flag 0x20000000: keeps the value 0x14034FD50 gives, and
// gives it back to the unit (0x14034E790) when 0x140220140 succeeds.

struct D2UnitStrc;

int sub_00000001409F3980_TestFlag(D2UnitStrc* pUnit, int nFlag);   // 0x00000001409F3980
int sub_00000001409F44C0_GetValue(D2UnitStrc* pUnit);   // 0x00000001409F44C0
int sub_0000000140718A80_Start(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140718A80
void sub_00000001409F4490_SetUnitFlag40(D2UnitStrc* pUnit, int bOn);   // 0x00000001409F4490

// 0x00000001408A2090
int sub_00000001408A2090_ClientStart(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    if (!sub_00000001409F3980_TestFlag(pUnit, 0x20000000))
    {
        return 1;
    }

    const int nValue = sub_00000001409F44C0_GetValue(pUnit);
    if (!sub_0000000140718A80_Start(pUnit, nSkillId, nSkillLevel))
    {
        return 0;
    }

    sub_00000001409F4490_SetUnitFlag40(pUnit, nValue);
    return 1;
}
