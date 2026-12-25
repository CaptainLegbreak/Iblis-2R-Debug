// Life stealing by an event: a part of the damage goes to the unit's owner and to the unit as life.
struct UNIT;
// iblis: std:c++17
enum class GameType : unsigned char
{
    Local = 0
};
enum class DataSet : unsigned char
{
    Classic = 0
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
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MonStatsTxt
{
    char _unk0x00[0xF2];
    unsigned char anDrain[3];               // 0xF2
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x1C];
    int nLifeStealDivisor;                  // 0x1C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
int sub_0000000140E32B10(UNIT*, int);   // 0x0000000140E32B10
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40

// 0x0000000140E32BB0
bool D2GAME_EventFunc23(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nDamage, int nPercent, int nOwnerPercent, int nTargetLife)
{
    if (!hUnit || !hTarget || nPercent <= 0)
        return false;
    int nType = UnitGetType(hTarget);
    if (nType != 0 && nType != 1)
        return false;
    if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
        return false;
    if (UnitIsDead(hUnit))
        return false;
    UNIT* hOwner = (UNIT*)sub_0000000140CC44A0(hUnit);
    if (hOwner && UnitIsDead(hOwner))
        return false;
    unsigned char nDrain = 100;
    if (UnitGetType(hTarget) == 1)
    {
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hTarget);
        if (!ptMonStatsTxt)
            return false;
        unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hTarget).nDifficulty;
        nDrain = ptMonStatsTxt->anDrain[nDifficulty];
        if (nDrain <= 0)
            return false;
    }
    if (nDrain != 100)
#line 2582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nDamage = sub_000000014040F460(nDamage, nDrain, 100, __FILE__, __LINE__);
    nDamage = nDamage < nTargetLife ? nDamage : nTargetLife;
    D2DifficultyLevelsTxt* ptDifficultyLevelsTxt = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, ptGame->nDifficulty);
    if (ptDifficultyLevelsTxt->nLifeStealDivisor)
        nDamage /= ptDifficultyLevelsTxt->nLifeStealDivisor;
#line 2596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nLife = sub_000000014040F460(nDamage, nPercent, 100, __FILE__, __LINE__);
    if (nLife <= 0)
        return false;
    if (hOwner && nOwnerPercent > 0)
#line 2605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
        nLife -= sub_0000000140E32B10(hOwner, sub_000000014040F460(nLife, nOwnerPercent, 100, __FILE__, __LINE__));
    nLife -= sub_0000000140E32B10(hUnit, nLife);
    if (hOwner && nLife > 0)
        sub_0000000140E32B10(hOwner, nLife);
    sub_00000001409FFC40(hUnit, 151, 0);
    if (nOwnerPercent > 0 && hOwner)
        sub_00000001409FFC40(hOwner, 151, 0);
    return true;
}
