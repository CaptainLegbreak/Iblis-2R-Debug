// Brings a unit's passive skills up to date; a player's pets follow.
struct D2GameStrc;
struct UNIT;

void sub_00000001409D4510(UNIT*, unsigned char);   // 0x00000001409D4510
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BF4550
void sub_0000000140BF4550(UNIT* hUnit)
{
    const unsigned char bRefresh = 1;
    sub_00000001409D4510(hUnit, bRefresh);
    if (UnitGetType(hUnit) == 0)
        sub_0000000140D77830(SUNIT_GetGameFromUnit(hUnit), hUnit);
}
