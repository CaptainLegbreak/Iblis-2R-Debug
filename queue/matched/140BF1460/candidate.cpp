// Takes a state off a unit: removes its events, and unless the unit is dead and the state stays on the dead, clears it and refreshes speed and passives.
struct D2GameStrc;
struct D2StatListStrc;
struct UNIT;
struct Object_140E760B0;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140E760B0(void*, Object_140E760B0*, int, int);   // 0x0000000140E760B0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550

// 0x0000000140BF1460
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140E760B0(SUNIT_GetGameFromUnit(hUnit), (Object_140E760B0*)hUnit, 1, nState);
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    STATES_ToggleState(hUnit, nState, 0);
#line 1407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    sub_0000000140BF4550(hUnit);
}
