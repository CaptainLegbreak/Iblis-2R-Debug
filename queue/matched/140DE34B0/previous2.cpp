// Fires the skill's missiles, or the ones of a ranged weapon, or strikes with the weapon.
struct D2SkillsTxt;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x3E];
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x126];
    int dwCalc[6];                          // 0x190
};
struct MissileFunctionBase
{
    char _unk0x000[0x200];
    void* p200;                             // 0x200

    MissileFunctionBase();   // 0x0000000140CC6CE0
};
struct MissileFunction : MissileFunctionBase
{
    MissileFunction() = default;   // 0x0000000140DEB080
    MissileFunction(const MissileFunction& tOther);
    ~MissileFunction();   // 0x0000000140CC6F30
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
bool sub_0000000140DE6AF0(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int nCount, int nPercent, int nMissile, bool bSequence, bool bSpread, bool bFirstOnly, MissileFunction pfnMissile);   // 0x0000000140DE6AF0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
int sub_00000001409D9CC0(UNIT*, int*);   // 0x00000001409D9CC0
int sub_00000001409D9EC0(int);   // 0x00000001409D9EC0
unsigned char sub_0000000140DE7020(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int, int, int);   // 0x0000000140DE7020
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE34B0
int sub_0000000140DE34B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nCount = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[4], nSkillId, nSkillLevel);
    if (nCount <= 0)
        return 0;
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[5], nSkillId, nSkillLevel);
    if (ptSkill->awSrvMissile[0] > -1 && ptSkill->awSrvMissile[0] < DataTablesGetNumMissileStats(ptGame->gameVersion))
    {
        int nMissile = ptSkill->awSrvMissile[0];
        bool bSequence = ptSkill->an24[0] & gdwBitMasks[1] ? true : false;
        const bool bSpread = true;
        bool bFirstOnly = ptSkill->an24[0] & gdwBitMasks[0] ? true : false;
        return sub_0000000140DE6AF0(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel, nCount, nPercent, nMissile, bSequence, bSpread, bFirstOnly, MissileFunction());
    }
    else if (COMPOSITIsRangedAttack(hUnit))
    {
        int nWeaponMissile = sub_00000001409D9CC0(hUnit, &nSkillLevel);
        int nMissile = nWeaponMissile;
        const bool bSequence = false;
        const bool bSpread = true;
        bool bFirstOnly = sub_00000001409D9EC0(nWeaponMissile) ? true : false;
        return sub_0000000140DE6AF0(ptGame, hUnit, ptSkill, nSkillId, nSkillLevel, nCount, nPercent, nMissile, bSequence, bSpread, bFirstOnly, MissileFunction());
    }
    else
    {
        return sub_0000000140DE7020(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel, nCount, nPercent);
    }
}
