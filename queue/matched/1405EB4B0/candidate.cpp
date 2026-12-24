// 0x00000001405EB4B0  Source/D2Client/Game/TargetingController.cpp
// D2R-only (controller targeting): whether the target is within melee reach plus a margin: the distance
// (0x140325140) against the melee range 0x140348650 reports through its last argument.

struct D2UnitStrc;

int sub_00000001409A2640(D2UnitStrc* pUnit, D2UnitStrc* pTarget);   // 0x00000001409A2640
int sub_00000001409FDE50(D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nRangeBonus, int* pRange);   // 0x00000001409FDE50

// 0x00000001405EB4B0
bool sub_00000001405EB4B0(D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nMargin)
{
    const int nDistance = sub_00000001409A2640(pUnit, pTarget);
    int nRange = 0;
    sub_00000001409FDE50(pUnit, pTarget, 0, &nRange);
    return nDistance < nRange + nMargin;
}
