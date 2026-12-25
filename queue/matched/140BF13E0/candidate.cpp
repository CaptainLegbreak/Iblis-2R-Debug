// The end of a state that listens to events.
struct D2GameStrc;
struct D2StatListStrc;
struct Object_140E760B0;
struct UNIT;

void sub_0000000140E760B0(void*, Object_140E760B0*, int, int);   // 0x0000000140E760B0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140BF13E0
void sub_0000000140BF13E0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140E760B0(SUNIT_GetGameFromUnit(hUnit), (Object_140E760B0*)hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
}
