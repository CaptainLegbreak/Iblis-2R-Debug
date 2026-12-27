// Static Field: takes a part of the life of all enemies around the unit, down to a least part in Expansion games.
struct UNIT;
// iblis: std:c++17
enum class GameType : unsigned char
{
    Local = 0
};
enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xDC];
    unsigned char n284;                     // 0x284
};
struct D2StaticFieldStrc
{
    int nMinimum;                           // 0x00
    int nPercent;                           // 0x04
    int nLeastPercent;                      // 0x08
    int nLength;                            // 0x0C
    int nElement;                           // 0x10
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x68];
    int nStaticFieldMin;                    // 0x68
};
struct D2AuraCallbackStrc;
int sub_0000000140E22BC0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E22BC0

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetElementalLength(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140E1ED70
int sub_0000000140E1ED70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    const D2UnitLevelSettingsStrc& tSettings = sub_0000000140C99B60(ptGame, hUnit);
    D2DifficultyLevelsTxt* ptDifficultyLevelsTxt = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, tSettings.nDifficulty);
    if (!ptDifficultyLevelsTxt)
        return 0;
    D2StaticFieldStrc tField;
    tField.nMinimum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    tField.nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[0], nSkillId, nSkillLevel);
    tField.nLeastPercent = 0;
    if (tSettings.nDataSet != DataSet::Expansion)
        tField.nLeastPercent = ptDifficultyLevelsTxt->nStaticFieldMin;
    tField.nLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
    tField.nElement = ptSkill->n284;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraRangeCalc, nSkillId, nSkillLevel);
#line 596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&sub_0000000140E22BC0, &tField, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}
