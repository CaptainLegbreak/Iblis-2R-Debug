// A finishing move: every charge-up state the unit has acts for its charges, and ends.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140A3EC50;
struct Object_140A3EC90;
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
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2DataTablesStrc
{
    char _unk0x000[0x420];
    D2ChargeStatesStrc tChargeStates;       // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x26];
    short awProgressiveFunc[3];             // 0x50
    char _unk0x56[0x1E];
    short wAuraStat[6];                     // 0x74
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

// What the end of a charge-up state needs, held by reference (a lambda of the original).
struct D2ChargeCleanup
{
    void* apCaptured[11];                   // 0x00
    D2ChargeCleanup(UNIT*& hUnit, D2GameStrc*& ptGame, int& nUsedSkillId, int& nCharges, bool& bKeep, const D2SkillsTxt*& ptSkill, void*& hStatList, bool& bKept, short& nState, int& nSkillId, int& nSkillLevel);   // 0x0000000140E54750
};
struct D2ChargeCleanupGuard
{
    D2ChargeCleanup tCleanup;               // 0x00
    bool bActive;                           // 0x58
    D2ChargeCleanupGuard(D2ChargeCleanup&& tOther);   // 0x0000000140E54700
    ~D2ChargeCleanupGuard();   // 0x0000000140E54880
};
typedef int (*SkillFunction)(void*, void*, int, int);
extern SkillFunction g_00000001499C46A0[];   // 0x00000001499C46A0
// iblis: differs the functions' result is used here
extern const int g_0000000145D1694C;   // 0x0000000145D1694C

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void sub_0000000140A3EC90(Object_140A3EC90*, int*, int*);   // 0x0000000140A3EC90
unsigned int SEED_RollRandomNumber(D2SeedStrc* ptSeed);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC50(Object_140A3EC50*, int, int);   // 0x0000000140A3EC50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void* ptGame);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140DEEBB0(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0
void sub_00000001409D2750(UNIT* hUnit);   // 0x00000001409D2750

// 0x0000000140E4D0D0
void sub_0000000140E4D0D0(D2GameStrc* ptGame, UNIT* hUnit, int nUsedSkillId, D2DamageStrc* ptDamage)
{
    if (!ptDamage || !(ptDamage->tHead.wResultFlags & 1))
        return;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return;
    bool bKept = false;
    bool bKeep = false;
    int nKeepChance = StatsGetCurrentStat(hUnit, 200, 0);
    if (nKeepChance)
        bKeep = sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < nKeepChance;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : ptDataTables->tChargeStates)
    {
        int nCharges = 0;
        int bUsed = 1;
        const D2SkillsTxt* ptSkill = nullptr;
        if (!StatsGetState_1409D1C80(hUnit, nState))
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        int nSkillLevel;
        D2ChargeCleanupGuard tGuard(D2ChargeCleanup(hUnit, ptGame, nUsedSkillId, nCharges, bKeep, ptSkill, hStatList, bKept, nState, nSkillId, nSkillLevel));
        ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkill)
            continue;
        nSkillLevel = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 351, 0);
        int nBaseLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)sub_00000001409D4A80(hUnit, nSkillId, 0), 1, 0);
        if (nBaseLevel > nSkillLevel)
            nSkillLevel = nBaseLevel;
        if (nSkillLevel <= 0)
            continue;
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
        if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
            continue;
        nCharges = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, ptSkill->wAuraStat[0], 0);
        nCharges = D2_MIN(D2_MAX(nCharges, 1), 3);
        int nSeedLow;
        int nSeedHigh;
        sub_0000000140A3EC90((Object_140A3EC90*)UNITS_GetSeed(hUnit), &nSeedLow, &nSeedHigh);
        unsigned int nRandom = SEED_RollRandomNumber(UNITS_GetSeed(hUnit));
        sub_0000000140A3EC50((Object_140A3EC50*)UNITS_GetSeed(hUnit), nSeedLow, nSeedHigh);
        int nOldCastId = GetUnitCastId(hUnit);
        if (ptSkill->an24[0] & gdwBitMasks[7])
        {
            for (int i = 0; i < nCharges - 1; ++i)
            {
                if (ptSkill->awProgressiveFunc[i] > 0 && ptSkill->awProgressiveFunc[i] < g_0000000145D1694C)
                {
                    StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, ptSkill->wAuraStat[0], i + 1, 0);
                    if (g_00000001499C46A0[ptSkill->awProgressiveFunc[i]])
                    {
                        sub_00000001409F65C0((UNIT*)hUnit, GameGetNextCastId(ptGame));
                        if (g_00000001499C46A0[ptSkill->awProgressiveFunc[i]](ptGame, hUnit, nSkillId, nSkillLevel))
                            bUsed = 1;
                        if (UnitIsDead(hUnit))
                            break;
                    }
                }
            }
            if (!UnitIsDead(hUnit))
                StatListSetStat((GameVersion)ptGame->gameVersion, (StatListHandle)hStatList, ptSkill->wAuraStat[0], nCharges, 0);
        }
        if (!UnitIsDead(hUnit))
        {
            if (ptSkill->awProgressiveFunc[nCharges - 1] > 0 && ptSkill->awProgressiveFunc[nCharges - 1] < g_0000000145D1694C && g_00000001499C46A0[ptSkill->awProgressiveFunc[nCharges - 1]])
            {
                sub_00000001409F65C0((UNIT*)hUnit, GameGetNextCastId(ptGame));
                if (g_00000001499C46A0[ptSkill->awProgressiveFunc[nCharges - 1]](ptGame, hUnit, nSkillId, nSkillLevel))
                    bUsed = 1;
            }
            if (bUsed)
                sub_0000000140DEEBB0(hUnit, hTarget, (unsigned short)nSkillId, (unsigned short)nSkillLevel, (int)nRandom, 0, (unsigned char)nCharges);
        }
        sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
    }
    if (!UnitIsDead(hUnit) && !bKept)
        sub_00000001409D2750(hUnit);
}
