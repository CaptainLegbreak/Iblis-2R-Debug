// Leap Attack, then the skill that its fifth and sixth calculations name, at that level.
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
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

int SKILLS_SrvDo078_LeapAttack(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E42530
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void sub_0000000140E42AB0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42AB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E42410
int sub_0000000140E42410(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nResult = SKILLS_SrvDo078_LeapAttack(ptGame, hUnit, nSkillId, nSkillLevel);
    D2SkillStrc* ptSkill = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nSkillId, 0);
    int nBonusSkillId = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->pSkillsTxt->dwCalc[4], nSkillId, nSkillLevel);
    int nBonusSkillLevel = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->pSkillsTxt->dwCalc[5], nSkillId, nSkillLevel);
    if (nBonusSkillId > 0 && nBonusSkillId < DataTablesGetNumSkills(ptGame->gameVersion))
        sub_0000000140E42AB0(ptGame, hUnit, nBonusSkillId, nBonusSkillLevel);
    return nResult;
}
