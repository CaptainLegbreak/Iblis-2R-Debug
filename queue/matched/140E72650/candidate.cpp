// 0x0000000140E72650  (D2R)
// Adapted from Iblis-Codex SKILLS_SrvSt61_SelfResurrect (1.14d). D2R takes the unit type without a null check, clears
// the three unit flags through their setters, and gives the unit footprint collision mask 0x100.
struct D2GameStrc;
struct D2UnitStrc;
struct D2DynamicPathStrc;

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int SKILLS_ResurrectUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140E632B0
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc* pDynamicPath, int nCollisionMask);   // 0x00000001409E92C0

// 0x0000000140E72650
int sub_0000000140E72650(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    if (UNITS_GetUnitType(pUnit) != 1)
    {
        return 0;
    }

    SKILLS_ResurrectUnit(pGame, pUnit);
    sub_00000001409F4720(pUnit, 0);
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    PATH_SetFootprintCollisionMask(sub_00000001409F41F0(pUnit), 0x100);
    return 1;
}
