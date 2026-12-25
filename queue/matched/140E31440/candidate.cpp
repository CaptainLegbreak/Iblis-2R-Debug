// The end of a curse on a monster's mind: it thinks for itself again.
struct D2GameStrc;
struct D2StatListStrc;
struct Object_140E7FC10;
struct UNIT;

void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140E7FC10(Object_140E7FC10*, UNIT*);   // 0x0000000140E7FC10
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140E31440
void sub_0000000140E31440(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140C9E540(hUnit, 0, 1);
    STATES_ToggleState(hUnit, nState, 0);
    sub_0000000140E7FC10((Object_140E7FC10*)SUNIT_GetGameFromUnit(hUnit), hUnit);
}
