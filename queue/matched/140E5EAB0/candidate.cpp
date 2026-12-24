// 0x0000000140E5EAB0  (D2R)
// A monster skill that sets three unit flags (0x14034DB10, 0x14034E5A0, 0x14034EE20).
struct D2GameStrc;
struct D2UnitStrc;

void UNITS_SetUnitFlag04(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720

// 0x0000000140E5EAB0
int sub_0000000140E5EAB0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 1);
    sub_00000001409F47E0(pUnit, 1);
    sub_00000001409F4720(pUnit, 1);
    return 1;
}
