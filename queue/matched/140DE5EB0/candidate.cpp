// A warlock's area skill on one unit: its state with the stats, then the damage.
#include "D2Assert.h"
#include <cstring>

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
// iblis: std:c++17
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
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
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

struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short awAuraStat[6];                    // 0x74
    char _unk0x80[0x8];
    int dwAuraStatCalc[6];                  // 0x88
    char _unk0xA0[0x2];
    short wAuraTargetState;                 // 0xA2
};
struct D2StateDamageStrc
{
    D2DamageStrc tDamage;                   // 0x000
    int nOverlay;                           // 0x180
    const D2SkillsTxt* ptSkill;             // 0x188
    int nSkillId;                           // 0x190
    int nSkillLevel;                        // 0x194
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2B880(void*, UNIT*, int, int);   // 0x0000000140E2B880
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE5EB0
int sub_0000000140DE5EB0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2StateDamageStrc* ptArgs = (D2StateDamageStrc*)pAuraCallback->pArgs;
    void* hList = nullptr;
    short nState = ptArgs->ptSkill->wAuraTargetState;
    if (nState > 0 && nState <= DataTablesGetNumStates(pAuraCallback->pGame->gameVersion))
    {
        D2CurseStrc tCurse;
        memset(&tCurse, 0, sizeof(tCurse));
        tCurse.hOwner = pAuraCallback->pOwner;
        tCurse.hUnit = hUnit;
        tCurse.nSkillId = ptArgs->nSkillId;
        tCurse.nSkillLevel = ptArgs->nSkillLevel;
        tCurse.nState = nState;
        tCurse.nStat = ptArgs->ptSkill->awAuraStat[0];
        int nStateValue = sub_0000000140AE7590(pAuraCallback->pGame->gameVersion, (UNIT*)pAuraCallback->pOwner, ptArgs->ptSkill->dwAuraStatCalc[0], ptArgs->nSkillId, ptArgs->nSkillLevel);
        int nReduced = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, tCurse.nStat, nStateValue);
        tCurse.nValue = nReduced;
        hList = sub_0000000140BF07A0(&tCurse);
        if (!hList)
            return 0;
        for (int i = 1; i < 6; ++i)
        {
            if (ptArgs->ptSkill->awAuraStat[i] >= 0 && ptArgs->ptSkill->awAuraStat[i] < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            {
                int nStatValue = sub_0000000140AE7590(pAuraCallback->pGame->gameVersion, (UNIT*)pAuraCallback->pOwner, ptArgs->ptSkill->dwAuraStatCalc[i], ptArgs->nSkillId, ptArgs->nSkillLevel);
                int nValue = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, tCurse.nStat, nStatValue);
                if (nValue)
                    StatListSetStat(pAuraCallback->pGame->gameVersion, hList, ptArgs->ptSkill->awAuraStat[i], nValue, 0);
            }
        }
    }
    D2DamageStrc tDamage = ptArgs->tDamage;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, &tDamage);
    void* statList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
    if (statList)
    {
#line 2285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT(statList == hList);
        SKILLS_RemoveStateAndRefreshPassives(pAuraCallback->pGame->gameVersion, hUnit, nState, (D2StatListStrc*)statList);
        sub_00000001409160B0_Forward(hUnit, statList);
        sub_00000001409147C0(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)statList);
    }
    if (ptArgs->nOverlay > 0 && ptArgs->nOverlay < DataTablesGetNumOverlays(pAuraCallback->pGame->gameVersion))
        UNITS_SetOverlay(hUnit, ptArgs->nOverlay, 0);
    return 1;
}
