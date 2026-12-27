// Holy Freeze's pulse on one enemy: the aura's stats, its cold damage, and now and then the freezing look.
#include <cstring>

struct D2SeedStrc;
struct D2GameStrc;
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
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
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

    D2DamageStrc() = default;
    D2DamageStrc(const D2DamageStrc& tOther);   // 0x0000000140C2DC50
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2AuraPulseStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[14];                         // 0x14
    int anValue[14];                        // 0x4C
    int nApplied;                           // 0x84
    void* hStatList;                        // 0x88
    int n90;                                // 0x90
    void* pfnRemove;                        // 0x98
};
struct D2HolyFreezeStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[6];                          // 0x14
    int anValue[6];                         // 0x2C
    int an44[2];                            // 0x44
    int bHasStats;                          // 0x4C
    D2DamageStrc* ptDamage;                 // 0x50
};
struct D2MonStatsTxt
{
    char _unk0x00[0x1BA];
    signed char anColdEffect[3];            // 0x1BA
};

D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E3A5A0
void sub_0000000140E3B090(D2GameStrc* pArg1, UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, void* pArg6);   // 0x0000000140E3B090
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140E3BCD0
int SKILLS_AuraCallback_HolyFreeze(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2HolyFreezeStrc* ptFreeze = (D2HolyFreezeStrc*)pAuraCallback->pArgs;
    D2GameStrc* ptGame = pAuraCallback->pGame;
    UNIT* hOwner = pAuraCallback->pOwner;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hOwner).nDifficulty;
    if (UnitGetType(hUnit) == 1)
    {
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (!ptMonStatsTxt)
            return 0;
        if (ptMonStatsTxt->anColdEffect[nDifficulty] >= 0)
            return 0;
    }
    if (ptFreeze->bHasStats)
    {
        D2AuraPulseStrc tPulse;
        memset(&tPulse, 0, sizeof(tPulse));
        tPulse.nState = ptFreeze->nState;
        tPulse.nSkillId = ptFreeze->nSkillId;
        tPulse.nSkillLevel = ptFreeze->nSkillLevel;
        tPulse.nCastId = ptFreeze->nCastId;
        tPulse.nLength = ptFreeze->nLength;
        for (int i = 0; i < 6; ++i)
        {
            tPulse.anStat[i] = ptFreeze->anStat[i];
            tPulse.anValue[i] = ptFreeze->anValue[i];
        }
        D2AuraCallbackStrc tCallback;
        tCallback.pOwner = hOwner;
        tCallback.pArgs = &tPulse;
        tCallback.pGame = ptGame;
        sub_0000000140E3A5A0(&tCallback, hUnit);
    }
    if (ptFreeze->ptDamage)
    {
        D2DamageStrc tDamage = *ptFreeze->ptDamage;
        sub_0000000140E3B090((D2GameStrc*)ptGame, hOwner, hUnit, ptFreeze->nSkillId, ptFreeze->nSkillLevel, &tDamage);
        SUNITDMG_ExecuteEvents(ptGame, hOwner, hUnit, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(ptGame, hOwner, hUnit, &tDamage);
    }
    if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < 20)
        SKILLS_GetPassiveState(hUnit, 107, 1);
    else
        SKILLS_GetPassiveState(hUnit, 107, 0);
    return 1;
}
