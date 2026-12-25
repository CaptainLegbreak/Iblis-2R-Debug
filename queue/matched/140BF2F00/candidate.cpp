// Whether the unit has the skill on one of its two buttons.
struct UNIT;

void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420

// 0x0000000140BF2F00
int sub_0000000140BF2F00(UNIT* hUnit, int nSkillId)
{
    void* hSkill = UNITS_GetRightSkill(hUnit);
#line 4992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        return 1;
    hSkill = UNITS_GetLeftSkill(hUnit);
#line 4995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        return 1;
    return 0;
}
