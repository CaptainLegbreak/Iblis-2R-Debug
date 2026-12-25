// The end of an aura on the unit that has it.
struct D2StatListStrc;
struct UNIT;

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140BF32A0(UNIT* hUnit);   // 0x0000000140BF32A0
void sub_0000000140BF7CC0(UNIT* hUnit);   // 0x0000000140BF7CC0

// 0x0000000140E3A3A0
void sub_0000000140E3A3A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    if (StatsGetState(hUnit, 85))
        SKILLS_GetPassiveState(hUnit, 85, 0);
    sub_0000000140BF32A0(hUnit);
    sub_0000000140BF7CC0(hUnit);
}
