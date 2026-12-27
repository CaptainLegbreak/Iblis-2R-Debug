// The end of a druid's shape: the skill it belongs to goes back to its other mode.
struct D2StatListStrc;
struct D2SkillStrc;
struct UNIT;

int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D5E00(D2SkillStrc*, int);   // 0x00000001409D5E00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E59720(UNIT* hUnit, int nArg2);   // 0x0000000140E59720
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140E597B0
void sub_0000000140E597B0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList)
{
    sub_0000000140BF7DC0(hUnit, nState, 1);
    if (!ptStatList)
        return;
    int nSkillId = STATLIST_GetStatValue(nVersion, ptStatList, 350, 0);
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (!hSkill)
        return;
    sub_00000001409D5E00((D2SkillStrc*)hSkill, sub_0000000140E59720(hUnit, 10));
    SKILLS_GetPassiveState(hUnit, nState, 0);
}
