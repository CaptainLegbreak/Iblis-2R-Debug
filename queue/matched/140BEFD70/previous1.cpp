// Takes a skill from the unit, with the state of a passive one.
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140BF2740(D2GameStrc*, UNIT*, int);   // 0x0000000140BF2740
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void SKILLS_RefreshSkill(void*, int, unsigned char);   // 0x00000001409D4120

// 0x0000000140BEFD70
int sub_0000000140BEFD70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    sub_0000000140BF2740(ptGame, hUnit, nSkillId);
    int nState = sub_00000001409D40C0(ptGame->gameVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 0);
    SKILLS_RefreshSkill(hUnit, nSkillId, 0);
    return 1;
}
