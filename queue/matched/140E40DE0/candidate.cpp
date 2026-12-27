// Runs the skill, and by the chance of its third calculation first the one its sixth names, at the level of its second.
struct D2SeedStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
void sub_0000000140E42AB0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E42AB0
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_SrvDo076_Whirlwind(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E40760

// 0x0000000140E40DE0
int sub_0000000140E40DE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    void* hSkill = sub_00000001409D4A80(hUnit, nSkillId, 0);
    if (ptSkillsTxt && hSkill)
    {
        int nChance = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
        int nRoll = sub_0000000140491090(UNITS_GetSeed(hUnit), 100);
        bool bSuccess = nRoll < nChance ? true : false;
        sub_0000000140BC6210(ptGame, hUnit, nullptr, (void*)"Escalation 1 Skill Success", nRoll, (void*)"<", nChance, bSuccess);
        if (bSuccess)
        {
            int nBonusSkillId = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[5], nSkillId, nSkillLevel);
            int nBonusSkillLevel = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
            sub_0000000140E42AB0(ptGame, hUnit, nBonusSkillId, nBonusSkillLevel);
        }
    }
    return SKILLS_SrvDo076_Whirlwind(ptGame, hUnit, nSkillId, nSkillLevel);
}
