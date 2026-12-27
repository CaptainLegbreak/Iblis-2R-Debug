// A demon becomes the warlock's pet: its owner, its flags and its behaviour, and with the last argument the skill's extra powers.
#include "D2Assert.h"
#include <cstring>

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Game;
struct MonsterData;
struct UNIT;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140E7F4E0;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    signed char bPetType;                   // 0x112
    char _unk0x113[0x1];
    int dwPetMaxCalc;                       // 0x114
    char _unk0x118[0x78];
    int dwCalc[7];                          // 0x190
};
struct D2MonsterModeEvent
{
    UNIT* hUnit;                            // 0x00
    char _unk0x08[0x28];
};
struct D2MonsterDataStrc
{
    char _unk0x00[0x1A];
    unsigned short wTypeFlags;              // 0x1A
};
struct D2MonStatsTxt
{
    char _unk0x000[0x1F4];
    int nRegenRate;                     // 0x1F4
};
struct PetEventCallback
{
};
struct PetEventFunction
{
    char _unk0x000[0x208];
    void* p208;                             // 0x208

    PetEventFunction(PetEventCallback&& tCallback);   // 0x0000000140DE9CC0
    ~PetEventFunction();   // 0x0000000140DEB470
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140E8F280(void*, int);   // 0x0000000140E8F280
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140A80770(void*, int);   // 0x0000000140A80770
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140C94B50(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, const PetEventFunction& tFunction);   // 0x0000000140C94B50
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D770D0(void*, void*, void*, int, int);   // 0x0000000140D770D0
MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
int sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs it gives a number, which this unit keeps in an int
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
bool sub_0000000140CA97F0(UNIT* hUnit, unsigned char nMonMod);   // 0x0000000140CA97F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2A610(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E2A610
void sub_0000000140E2AFD0(UNIT*, UNIT*);   // 0x0000000140E2AFD0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140E048A0(int nMaxLife, int nRegen);   // 0x0000000140E048A0
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70

// 0x0000000140DE3EE0
bool sub_0000000140DE3EE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, bool bPowers)
{
    if (!hUnit)
        return false;
    if (!hTarget)
        return false;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return false;
    unsigned char nPetType = ptSkillsTxt->bPetType;
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 21;
    int nOwnerType = UnitGetType(hUnit);
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    sub_0000000140CC45A0(ptGame, hTarget, nOwnerId, nOwnerType, 0, 0);
    sub_0000000140E8F280(hTarget, 0);
    UNITS_SetUnitFlag04(hTarget, 1);
    sub_00000001409F47E0(hTarget, 1);
    sub_00000001409F4720(hTarget, 1);
    sub_00000001409F45B0(hTarget, 1);
    sub_00000001409F4550(hTarget, 1);
    sub_0000000140A80770(hTarget, 22);
    D2MonsterModeEvent tEvent;
    memset(&tEvent, 0, sizeof(tEvent));
    MONSTERMODE_GetModeChangeInfo(hTarget, 1, &tEvent);
    D2GAME_ModeChange((Object_140C18400_1*)ptGame, (Object_140C16F40*)&tEvent, 1);
    {
        PetEventFunction tFunction(PetEventCallback{});
        sub_0000000140C94B50(ptGame, hTarget, 8, tFunction);
    }
    EVENT_DeleteEvent(ptGame, hTarget, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 2, ptGame->nFrame + 15, 0, 0, 0);
    sub_00000001409F3A00(hTarget, 0x80000000, 1);
    sub_0000000140C9E540(hTarget, 2, 1);
    MONSTERAI_ClearTargetOverride(hTarget);
    sub_0000000140E7F4E0((Object_140E7F4E0*)ptGame, hTarget, 0, UnitGetTargetListNo(hUnit));
    if (sub_00000001409F41F0(hUnit))
        sub_00000001409F7A00(hUnit, nullptr);
    int nPetMax = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwPetMaxCalc, nSkillId, nSkillLevel);
    sub_0000000140D770D0(ptGame, hUnit, hTarget, nPetType, nPetMax);
    D2MonsterDataStrc* ptMonsterData = (D2MonsterDataStrc*)UnitGetMonsterData(hTarget);
    int nTypeFlags = ptMonsterData->wTypeFlags;
    unsigned short nSpecial = 14;
    if (!(nTypeFlags & nSpecial))
    {
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        int nNameSeed = sub_0000000140490FC0(UNITS_GetSeed(hTarget), 0x10000, __FILE__, __LINE__);
        sub_0000000140A80910(hTarget, nNameSeed);
    }
    if (bPowers)
    {
        const int nFirst = 1;
        const int nLast = 4;
        for (int i = nFirst; i <= nLast; ++i)
        {
            int nMonMod = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[i], nSkillId, nSkillLevel);
#line 629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
            D2_ASSERT(nMonMod >= 0 || nMonMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion));
            if (nMonMod <= 0 || nMonMod > DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
                break;
            if (!sub_0000000140CA97F0(hTarget, nMonMod))
                sub_0000000140CA9D20(ptGame, hTarget, nMonMod, 1);
        }
        int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
        int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
        if (nTargetLevel && nLevel < nTargetLevel)
            STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
    }
    sub_0000000140E2A610(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, nCastId, 0);
    sub_0000000140E2AFD0(hUnit, hTarget);
    const int nRegenDefault = 0;
    const int nRegenNone = 1;
    int nRegen = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[6], nSkillId, nSkillLevel);
    if (nRegen == nRegenNone)
    {
        STATLIST_SetUnitStat(hTarget, 74, 0, 0);
    }
    else
    {
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hTarget);
        if (ptMonStatsTxt)
        {
            int nDamageRegen = ptMonStatsTxt->nRegenRate;
            int nMaxLife = StatsGetCurrentMaxHP(hTarget);
            int nLifeRegen = sub_0000000140E048A0(nMaxLife, nDamageRegen);
            STATLIST_SetUnitStat(hTarget, 74, nLifeRegen, 0);
        }
        if (nRegen == nRegenDefault)
        {
            const unsigned char nBoss = 1;
            if (sub_0000000140A80E70(hTarget, nBoss))
                STATLIST_SetUnitStat(hTarget, 74, 0, 0);
        }
    }
    return true;
}
