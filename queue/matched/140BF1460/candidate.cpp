// Takes a state off a unit: removes its events, and unless the unit is dead and the state stays on the dead, clears it and refreshes speed and passives.
struct D2GameStrc;
struct D2StatListStrc;
struct UNIT;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140E760B0(void*, UNIT*, int, int);   // 0x0000000140E760B0
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF1460
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140E760B0(SUNIT_GetGameFromUnit(hUnit), (UNIT*)hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    sub_0000000140BF4550(hUnit);
}
