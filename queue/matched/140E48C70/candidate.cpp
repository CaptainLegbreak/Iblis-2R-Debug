// 0x0000000140E48C70  (D2R)
// Adapted from Iblis-Codex SKILLS_SrvDo037_ClawsOfThunder_ProgressiveFn3 (1.14d 0x005D4E70, SkillAss.cpp). D2R's
// charged-bolt ring helper (0x1405722E0) takes the seed third and the missile fourth.
struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SeedStrc
{
    unsigned int nLowSeed;
    unsigned int nHighSeed;
};

struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                             // +0x84
};

D2SeedStrc* UNITS_GetSeed(D2UnitStrc* pUnit);   // 0x00000001409F4D40
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int sub_0000000140E47DC0(D2UnitStrc* pUnit, int nSkillId);   // 0x0000000140E47DC0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit, int* pX, int* pY);   // 0x0000000140BF4070
int sub_0000000140E4EB80(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4EB80
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void sub_0000000140E4EF40(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned int nSeed, int nMissileId, int nX, int nY, int nSkillId, int nSkillLevel, int nAuraRange);   // 0x0000000140E4EF40

unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed);   // 0x00000001403A9280

// 0x0000000140E48C70
int sub_0000000140E48C70(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const unsigned int nLowSeed = SEED_RollRandomNumber(UNITS_GetSeed(pUnit));
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    const int nMissileId = sub_0000000140E47DC0(pUnit, nSkillId);
    if (nMissileId <= 0)
    {
        return 0;
    }

    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(pGame, pUnit, &nX, &nY))
    {
        return 0;
    }

    int nAuraRange = sub_0000000140E4EB80(pGame, pUnit, nSkillId, nSkillLevel);
    if (!nAuraRange)
    {
        nAuraRange = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwAuraRangeCalc, nSkillId, nSkillLevel);
    }

    sub_0000000140E4EF40(pGame, pUnit, nLowSeed, nMissileId, nX, nY, nSkillId, nSkillLevel, nAuraRange);
    return 1;
}
