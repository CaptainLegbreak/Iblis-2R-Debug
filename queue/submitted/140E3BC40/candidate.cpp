// The end of Holy Freeze on a unit.
struct D2StatListStrc;
struct UNIT;

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

// 0x0000000140E3BC40
void SKILLS_CurseStateCallback_HolyFreeze(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    STATES_ToggleState(hUnit, nState, 0);
    if (!UnitIsDead(hUnit))
        STATES_ToggleState(hUnit, 107, 0);
#line 1748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
}
