// Takes a state off a unit and, when the skill it came from is the one in use, sets the unit's flag 0x40.
struct D2SkillStrc;
struct D2StatListStrc;
struct UNIT;

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x0000000140E50DE0
void sub_0000000140E50DE0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList)
{
    STATES_ToggleState(hUnit, nState, 0);
    int nSkillId = STATLIST_GetStatValue(nVersion, hStatList, 350, 0);
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 2242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        UNITS_SetUnitFlag40(hUnit, 1);
}
