// 0x00000001403A00A0  D2Client\src\Unit\CUnit.cpp
// D2R-only: a player's value from 0x1401365C0; 0xFFFF for no unit or any other unit type. Written from the
// disassembly.

struct D2UnitStrc;

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int sub_000000014050B3A0(D2UnitStrc* pPlayer);   // 0x000000014050B3A0

// 0x00000001403A00A0
int sub_00000001403A00A0(D2UnitStrc* pUnit)
{
    if (pUnit && UNITS_GetUnitType(pUnit) == 0)
        return sub_000000014050B3A0(pUnit);

    return 0xFFFF;
}
