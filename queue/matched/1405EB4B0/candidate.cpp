// 0x00000001405EB4B0  Source/D2Client/Game/TargetingController.cpp
// D2R-only (controller targeting): whether the target is within melee reach plus a margin: the distance
// (0x140325140) against the melee range 0x140348650 reports through its last argument.

struct UNIT;

int sub_00000001409A2640(UNIT* pUnit, UNIT* pTarget);   // 0x00000001409A2640
int sub_00000001409FDE50(UNIT* pUnit, UNIT* pTarget, int nRangeBonus, int* pRange);   // 0x00000001409FDE50

// 0x00000001405EB4B0
bool sub_00000001405EB4B0(UNIT* pUnit, UNIT* pTarget, int nMargin)
{
    const int nDistance = sub_00000001409A2640(pUnit, pTarget);
    int nRange = 0;
    sub_00000001409FDE50(pUnit, pTarget, 0, &nRange);
    return nDistance < nRange + nMargin;
}
