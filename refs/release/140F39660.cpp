// Starting point from Iblis-2R, Release 0x1403F02A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2GameStrc;
struct D2MonsterDataStrc { char unk0x00[0x1A]; unsigned char nTypeFlag; };
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char unk0x08[0x8];
    D2MonsterDataStrc* pMonsterData;        // 0x10
    char unk0x18[0x118 - 0x18];
    int dwDropItemCode;                     // 0x118
    char unk0x11C[0x1BD - 0x11C];
    unsigned char tableIndex;              // 0x1BD
};
struct D2Act3Quest4Strc
{
    bool bDropped;                          // 0x00
    char unk0x01;                           // 0x01
    bool bDropPending;                      // 0x02
};
struct D2QuestDataStrc
{
    char unk0x00[0x08];
    D2GameStrc* pGame;                      // 0x08
    char unk0x10[0x11 - 0x10];
    unsigned char bNotIntro;                // 0x11
    char unk0x12[0x20 - 0x12];
    D2Act3Quest4Strc tAct3Quest4;           // 0x20
    char unk0x23[0x2B0 - 0x23];
    void* p2B0;                             // 0x2B0
};
struct D2QuestArgStrc
{
    D2GameStrc* pGame;                      // 0x00
    char unk0x08[0x10 - 0x08];
    D2UnitStrc* pTarget;                    // 0x10
};
struct Record_1400670E0 { char unk0x00[0x3C]; unsigned char nFlags; };
Record_1400670E0* sub_00000001400670E0(unsigned char, int);
D2UnitStrc* sub_00000001402E3B40(D2GameStrc* pGame, D2UnitStrc* pUnit, int nQuality, int* pItemLevel, void* pItemDrop, int nUnused, int nFlags);
typedef int(*SUNIT_IterateCallback)(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pData);
void QUESTS_StateDebug(D2GameStrc* pGame, const char* szMessage);

D2UnitStrc* SUNIT_IterateUnitsOfType(D2GameStrc* pGame, int nUnitType, void* pUnit, SUNIT_IterateCallback pfCallback);   // 0x0000000140DA0340
int sub_00000001403EEE00(D2GameStrc* pGame, D2UnitStrc* pUnit, void* pData);

inline bool IsSpecialMonster(D2UnitStrc* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 1)
        return false;
    D2MonsterDataStrc* pData = pUnit->pMonsterData;
    if (!pData)
        return false;
    if (pData->nTypeFlag & 0xE)
        return true;
    return false;
}

inline int IsBossMonster(D2UnitStrc* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 1)
        return 0;
    Record_1400670E0* pRecord = sub_00000001400670E0(pUnit->tableIndex, pUnit->dwClassId);
    if (!pRecord)
        return 0;
    return pRecord->nFlags & 0x40;
}

// Quest event: once the quest is active, a killed boss (or unique/champion) drops item 'g33' at quality 2 and the
// players are notified; if nothing dropped the quest stops waiting for it.
// 0x0000000140F39660
void sub_0000000140F39660(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg)
{
    D2Act3Quest4Strc* pQuestDataEx = &pQuestData->tAct3Quest4;

    
        QUESTS_StateDebug(pQuestData->pGame, "killed boss for quest");
    if (!pQuestDataEx->bDropPending || !pQuestData->bNotIntro)
        return;
    if (!IsSpecialMonster(pQuestArg->pTarget) && !IsBossMonster(pQuestArg->pTarget))
        return;
    D2_ASSERT(pQuestArg->pTarget);
    pQuestArg->pTarget->dwDropItemCode = 0x20333367;
    int nItemLevel;
    if (sub_00000001402E3B40(pQuestData->pGame, pQuestArg->pTarget, 2, &nItemLevel, nullptr, -1, 0))
    {
        pQuestDataEx->bDropped = 1;
        SUNIT_IterateUnitsOfType(pQuestData->pGame, 0, nullptr, sub_00000001403EEE00);
        pQuestData->p2B0 = nullptr;
    }
    else
    {
        pQuestDataEx->bDropPending = 0;
    }
}
