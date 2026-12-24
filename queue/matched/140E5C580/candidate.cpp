// 0x0000000140E5C580  D2Game\src\Skills\SkillMonst.cpp  (D2R)
// Adapted from Iblis-Codex SKILLS_SrvSt43_MaggotEgg (1.14d): D2R clears the three unit flags through their setters
// (0x14034DB10, 0x14034E5A0, 0x14034EE20), then gives the egg its dead collision (0x140341600).
struct D2GameStrc;
struct D2UnitStrc;

void UNITS_SetUnitFlag04(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720
void sub_00000001409E8340(D2UnitStrc* pUnit, int bSet);   // 0x00000001409E8340

// 0x0000000140E5C580
int sub_0000000140E5C580(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    sub_00000001409F4720(pUnit, 0);
    sub_00000001409E8340(pUnit, 1);
    return 1;
}
