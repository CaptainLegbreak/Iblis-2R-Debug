// The end of the state of a skill that is held: the skill it belongs to stops.
struct D2SkillStrc;
struct D2StatListStrc;
struct UNIT;

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x0000000140E229A0
void sub_0000000140E229A0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    int nSkillId = STATLIST_GetStatValue(nVersion, ptStatList, 350, 0);
    void* hSkill = UNITS_GetUsedSkill(hUnit);
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        UNITS_SetUnitFlag40(hUnit, 1);
}
