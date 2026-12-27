// Corpse explosion: takes a part of the corpse's full life as damage to what is around it, some of it as fire.
struct D2SeedStrc;
struct Local;
struct UNIT;
struct Object_140BF7980;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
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
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xFE];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xDC];
    unsigned char n284;                     // 0x284
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2MonsterInitStrc
{
    int nMinimumLife;                       // 0x00
    int nMaximumLife;                       // 0x04
    int an08[12];                           // 0x08
};
struct D2ExplosionStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nInnerRange;                        // 0x10
};
int SKILLS_AuraCallback_ApplyCorpseExplosionDamage(void*, UNIT*);   // 0x0000000140E32170
// iblis: differs the types here are placeholders, and the code is the same

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int SKILLS_GetElementalLength(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF7980(UNIT*, Object_140BF7980*, int, int, int, int*, int*);   // 0x0000000140BF7980
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140E2CBF0
int sub_0000000140E2CBF0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, unsigned char bSkillFlags)
{
    SKILLS_GetPassiveState(hTarget, 104, 1);
    sub_0000000140A81DE0(hTarget);
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nCorpseLife = STATLIST_GetUnitBaseStat(hTarget, 7, 0);
    if (UnitGetType(hTarget) == 1)
    {
        const D2UnitLevelSettingsStrc& tLevelSettings = sub_0000000140C99B60(ptGame, hTarget);
        int bExpansion = tLevelSettings.nField08 == GameType::Local && tLevelSettings.nField04 == 0 ? 0 : 1;
        D2MonsterInitStrc tInit = {};
#line 1794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        DATATBLS_CalculateMonsterStatsByLevel(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), bExpansion, tLevelSettings.nDifficulty, StatsGetCurrentStat(hTarget, 12, 0), 1, &tInit, 0);
        nCorpseLife = (tInit.nMinimumLife + tInit.nMaximumLife) << 7;
    }
    int nX = UnitGetGameX(hTarget);
    int nY = UnitGetGameY(hTarget);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nInnerRange = nRange / 2;
    int nOuterRange = (nRange + 1) / 2;
#line 1806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nMinimum = sub_000000014040F460(sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel), nCorpseLife, 100, __FILE__, __LINE__);
    int nMaximum = sub_000000014040F460(sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel), nCorpseLife, 100, __FILE__, __LINE__);
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hTarget), nMaximum - nMinimum);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nUnitLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel != 0 && nUnitLevel < nTargetLevel)
#line 1815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = sub_000000014040F460(nDamage, nUnitLevel, nTargetLevel, __FILE__, __LINE__);
    D2DamageStrc tDamage = {};
    if (bSkillFlags)
    {
        tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
        tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
    }
    int nElementPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[2], nSkillId, nSkillLevel);
    nElementPercent = D2_MIN(D2_MAX(nElementPercent, 0), 100);
    if (nElementPercent > 0 && ptSkillsTxt->n284)
    {
#line 1829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        int nElementDamage = sub_000000014040F460(nDamage, nElementPercent, 100, __FILE__, __LINE__);
        int nLength = SKILLS_GetElementalLength(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 1);
        sub_0000000140BF7980(hUnit, (Object_140BF7980*)&tDamage, ptSkillsTxt->n284, nElementDamage, nLength, nullptr, nullptr);
#line 1833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = sub_000000014040F460(nDamage, 100 - nElementPercent, 100, __FILE__, __LINE__);
    }
    tDamage.tHead.nPhysicalDamage = nDamage;
    D2ExplosionStrc tExplosion;
    tExplosion.ptDamage = &tDamage;
    tExplosion.nInnerRange = nInnerRange * nInnerRange;
    tExplosion.nX = nX;
    tExplosion.nY = nY;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel))
#line 1845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, nX, nY, nOuterRange, ptSkillsTxt->dwAuraFilter, (void*)&SKILLS_AuraCallback_ApplyCorpseExplosionDamage, &tExplosion, 0, (void*)__FILE__, __LINE__);
    return 1;
}
