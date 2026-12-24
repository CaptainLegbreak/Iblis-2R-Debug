// 0x000000014061C200  Source/D2Client/Unit/Missile.cpp
// Based on Iblis-Codex MISSILE_FreeMissileUnit (Source/D2Client/UNIT/Missile.cpp): frees the missile's stream, data,
// particle motion and graphics, in an act also its collision footprint and room link, then its path.
struct D2UnitStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98

void sub_0000000140B19B70(D2UnitStrc* pMissile);   // 0x0000000140B19B70
void sub_0000000140AEFD10(D2UnitStrc* pMissile);   // 0x0000000140AEFD10
void sub_00000001405F0F70(D2UnitStrc* pMissile);   // 0x00000001405F0F70
void sub_000000014053A070(D2UnitStrc* pUnit);   // 0x000000014053A070
void sub_00000001409EAC40(D2UnitStrc* pUnit);   // 0x00000001409EAC40
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc* hUnit);   // 0x0000000140A81840
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
void sub_00000001409E89B0(D2DynamicPathStrc* pPath);   // 0x00000001409E89B0
void UNITS_SetDynamicPath(D2UnitStrc* pUnit, D2DynamicPathStrc* pPath);   // 0x00000001409F4280

// 0x000000014061C200
void MISSILE_FreeMissileUnit(D2UnitStrc* pMissile)
{
    sub_0000000140B19B70(pMissile);
    sub_0000000140AEFD10(pMissile);
    sub_00000001405F0F70(pMissile);
    sub_000000014053A070(pMissile);
    if (gpGlobal_007A0634)
    {
        sub_00000001409EAC40(pMissile);
        UNITROOM_RemoveUnitFromRoom(pMissile);
    }

    sub_00000001409E89B0(sub_00000001409F41F0(pMissile));
    UNITS_SetDynamicPath(pMissile, nullptr);
}
