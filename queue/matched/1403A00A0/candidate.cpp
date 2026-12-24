// 0x00000001403A00A0  D2Client\src\Unit\CUnit.cpp
// D2R-only: a player's value from 0x1401365C0; 0xFFFF for no unit or any other unit type. Written from the
// disassembly.

struct UNIT;

int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
int sub_000000014050B3A0(UNIT* pPlayer);   // 0x000000014050B3A0

// 0x00000001403A00A0
int sub_00000001403A00A0(UNIT* pUnit)
{
    if (pUnit && UnitGetType(pUnit) == 0)
        return sub_000000014050B3A0(pUnit);

    return 0xFFFF;
}
