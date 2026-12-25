// The end of a curse that turned a monster: it is an enemy again.
struct D2GameStrc;
struct D2StatListStrc;
struct Object_140E7FC10;
struct UNIT;

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140E7FC10(Object_140E7FC10*, UNIT*);   // 0x0000000140E7FC10
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140E31620
void SKILLS_CurseStateCallback_ResetAlignment(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    STATES_ToggleState(hUnit, nState, 0);
    if (UnitGetType(hUnit) == 1 && STATLIST_GetStatValue(nVersion, ptStatList, 84, 0) == 1)
    {
        sub_0000000140C9E540(hUnit, 0, 1);
        sub_0000000140E7FC10((Object_140E7FC10*)SUNIT_GetGameFromUnit(hUnit), hUnit);
    }
}
