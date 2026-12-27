// Does what a change of an item's stat means to the unit that wears it: skills, auras, states, life and mana.
#include "D2Assert.h"

struct D2ClientStrc;
struct ItemData;
struct UNIT;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2SkillStrc;
struct D2ItemAuraStrc
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    int nTimer;                             // 0x08
    int nSkill;                             // 0x0C
    int nCastId;                            // 0x10

    D2ItemAuraStrc();   // 0x0000000140C73090
};
struct D2ItemAuraListStrc
{
    D2ItemAuraStrc* First();   // 0x0000000140C74C10
    D2ItemAuraStrc* End();   // 0x0000000140C74CE0
    void Remove(D2ItemAuraStrc* ptAura);   // 0x0000000140C74D00
    void Add(const D2ItemAuraStrc& tAura);   // 0x0000000140C74DF0
};
struct D2SameAuraStrc
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    int nSkill;                             // 0x08

    D2SameAuraStrc(int& nItem, int& nAuraState, int& nAuraSkill);   // 0x0000000140C72DB0
};
struct D2GameStrc
{
    char _unk0x000[0x1A900];
    D2ItemAuraListStrc tItemAuras;          // 0x1A900
};
struct D2ItemStatCostTxt
{
    char _unk0x000[0x44];
    short anEvents[2];                      // 0x044
    short anFunctions[2];                   // 0x048
};
struct D2SkillsTxt
{
    char _unk0x000[0x24];
    unsigned char anFlags[8];               // 0x024
    char nCharClass;                        // 0x02C
    char _unk0x02D[0x73];
    short nAuraState;                       // 0x0A0
};
struct D2MonStatsStrc
{
    char _unk0x000[0x1F4];
    int nRegen;                             // 0x1F4
};
struct D2ItemDataStrc
{
    char _unk0x000[0x44];
    int nExpireFrame;                       // 0x044
};
struct D2DataTablesStrc
{
    char _unk0x000[0x14D0];
    int nChargeSkillShift;                  // 0x14D0
    int nChargeLevelMask;                   // 0x14D4
};

unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
char* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
// iblis: differs the records it takes are written out in this unit
D2ItemStatCostTxt* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140BF4B40(D2GameStrc*, UNIT*, int, int, int, const short*, const short*, int);   // 0x0000000140BF4B40
void SUNITEVENT_Unregister(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E760B0
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2MonStatsStrc* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E048A0(int, int);   // 0x0000000140E048A0
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* SKILLS_AddSkill(UNIT*, int);   // 0x00000001409D4BD0
// iblis: differs the records it takes are written out in this unit
void SKILLS_AssignSkill(UNIT*, int, int, int, const char*, int);   // 0x00000001409D4EB0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, int, int);   // 0x0000000140C79240
// iblis: differs the records it takes are written out in this unit
void SKILLS_RefreshSkill(UNIT*, int, int);   // 0x00000001409D4120
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, int);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the records it takes are written out in this unit
void D2GAME_AssignSkill(UNIT*, int, int, int);   // 0x0000000140BEF0B0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BF32A0(UNIT*);   // 0x0000000140BF32A0
int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void D2COMMON_11013_ConvertMode(UNIT*, int*, int*, int*, const char*, int);   // 0x00000001409D7940
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int UnitTestFlagEx(UNIT*, int);   // 0x00000001409F3980
// iblis: differs the records it takes are written out in this unit
D2ItemAuraStrc* sub_0000000140C72700(D2ItemAuraStrc*, D2ItemAuraStrc*, D2SameAuraStrc);   // 0x0000000140C72700
// iblis: differs the records it takes are written out in this unit
void SKILLITEM_ActivateAura(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140E65F50
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void SKILLITEM_DeactivateAura(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E66160
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
int SkillsGetItemId(D2SkillStrc*);   // 0x00000001409D51D0
// iblis: differs the records it takes are written out in this unit
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
const int& sub_00000001403BE2E0(const int&, const int&);   // 0x00000001403BE2E0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409D4E60(UNIT*, int, int, int, int, int);   // 0x00000001409D4E60
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409D1D40(UNIT*, int, int);   // 0x00000001409D1D40
// iblis: differs the records it takes are written out in this unit
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x0000000140C61690
void ITEMMODE_ServerStatlistCallback(D2GameStrc* ptData, UNIT* hUnit, UNIT* hItem, unsigned int dwStatKey, int nOldValue, int nNewValue)
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(ptData && hUnit);
    if (!ptData || !hUnit)
        return;
    D2GameStrc* ptGame = ptData;
    int nStat = (dwStatKey >> 16) & 0xFFFF;
    unsigned char ver = UnitGetGameVersion(hUnit);
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    D2ItemStatCostTxt* ptStatCost = DataTablesGetItemStatCost(ver, nStat);
    if (!ptStatCost)
        return;
    int nItemGUID = 0;
    if (hItem)
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
    if (ptStatCost->anEvents[0] >= 0)
    {
        if (nNewValue)
            sub_0000000140BF4B40(ptGame, hUnit, dwStatKey, 2, dwStatKey, ptStatCost->anEvents, ptStatCost->anFunctions, 2);
        else
            SUNITEVENT_Unregister(ptGame, hUnit, 2, dwStatKey);
    }
    switch (nStat)
    {
    case 7:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nLife = StatsGetCurrentStat(hUnit, 6, 0);
            if (nLife <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnLife = (float)nLife;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnLife = fNew / fOld * fnLife;
            nLife = (int)fnLife;
            nLife = (nLife > 1 ? nLife : 1) < nNewValue ? (nLife > 1 ? nLife : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
            if (UnitGetType(hUnit) == 1)
            {
                D2MonStatsStrc* ptMonStats = sub_0000000140C1DDE0(hUnit);
                if (ptMonStats)
                {
                    int nRegen = sub_0000000140E048A0(nNewValue, ptMonStats->nRegen);
                    STATLIST_SetUnitStat(hUnit, 74, nRegen, 0);
                }
            }
        }
        return;
    case 9:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nMana = StatsGetCurrentStat(hUnit, 8, 0);
            if (nMana <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnMana = (float)nMana;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnMana = fNew / fOld * fnMana;
            nMana = (int)fnMana;
            nMana = (nMana > 1 ? nMana : 1) < nNewValue ? (nMana > 1 ? nMana : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 8, nMana, 0);
        }
        return;
    case 11:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nStamina = StatsGetCurrentStat(hUnit, 10, 0);
            if (nStamina <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnStamina = (float)nStamina;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnStamina = fNew / fOld * fnStamina;
            nStamina = (int)fnStamina;
            nStamina = (nStamina > 1 ? nStamina : 1) < nNewValue ? (nStamina > 1 ? nStamina : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 10, nStamina, 0);
        }
        return;
    case 97:
    case 107:
    {
        int nSkill = (unsigned short)(dwStatKey & 0xFFFF);
        D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nSkill);
        if (!nSkill)
            return;
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (nStat == 107 && (UnitGetType(hUnit) != 0 || UnitGetClassEx(hUnit, __FILE__, __LINE__) != ptSkillsTxt->nCharClass))
            return;
        D2SkillStrc* ptSkill = sub_00000001409D4A50(hUnit, nSkill, -1);
        if (!ptSkill)
        {
            ptSkill = SKILLS_AddSkill(hUnit, nSkill);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            SKILLS_AssignSkill(hUnit, nSkill, 0, 0, __FILE__, __LINE__);
            D2ClientStrc* ptClient = UnitGetType(hUnit) == 0 ? UnitGetClient(hUnit) : nullptr;
            D2GAME_PACKETS_SendPacket0x21_UpdateSkills(ptClient, hUnit, nSkill, 0, 0);
        }
        SKILLS_RefreshSkill(hUnit, nSkill, 0);
        if (nNewValue <= 0)
        {
            int bUnassign = 1;
            int nLevel = SkillsGetLevel(hUnit, ptSkill, 0, 0);
            if (nLevel)
            {
                bUnassign = 0;
                nLevel = SkillsGetLevel(hUnit, ptSkill, 1, 0);
            }
            if (bUnassign || !nLevel)
            {
                if (UNITS_GetLeftSkill(hUnit) == ptSkill)
                    D2GAME_AssignSkill(hUnit, 1, 0, -1);
                if (UNITS_GetRightSkill(hUnit) == ptSkill)
                    D2GAME_AssignSkill(hUnit, 0, 0, -1);
            }
            if (bUnassign)
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                SKILLS_AssignSkill(hUnit, nSkill, 0, 0, __FILE__, __LINE__);
        }
        return;
    }
    case 126:
    case 127:
        sub_0000000140BF32A0(hUnit);
        return;
    case 83:
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (UnitGetType(hUnit) == 0 && UnitGetClassEx(hUnit, __FILE__, __LINE__) == (unsigned short)(dwStatKey & 0xFFFF))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else if (MONSTERS_GetHirelingAct(hUnit))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else
        {
            int nType = UnitGetType(hUnit);
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
            int nMode = UnitGetMode(hUnit);
            D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);
            if (nType == 0 && nClass == (unsigned short)(dwStatKey & 0xFFFF))
                sub_0000000140BF32A0(hUnit);
        }
        return;
    case 188:
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (UnitGetType(hUnit) == 0 && UnitGetClassEx(hUnit, __FILE__, __LINE__) == ((unsigned short)(dwStatKey & 0xFFFF) >> 3))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else if (MONSTERS_GetHirelingAct(hUnit))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else
        {
            int nType = UnitGetType(hUnit);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
            int nMode = UnitGetMode(hUnit);
            D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);
            if (nType == 0 && nClass == ((unsigned short)(dwStatKey & 0xFFFF) >> 3))
                sub_0000000140BF32A0(hUnit);
        }
        return;
    case 151:
    {
        int nAuraSkill = (unsigned short)(dwStatKey & 0xFFFF);
        int nAuraLevel = nNewValue;
        int nAuraState = -1;
        D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nAuraSkill);
        if (ptSkillsTxt && (ptSkillsTxt->anFlags[0] & gdwBitMasks[5]) && ptSkillsTxt->nAuraState >= 0 && ptSkillsTxt->nAuraState < DataTablesGetNumStates(ver))
            nAuraState = ptSkillsTxt->nAuraState;
        if (nNewValue)
        {
            D2ItemAuraStrc* ptAura = ptGame->tItemAuras.End();
            if (UnitTestFlagEx(hUnit, 0x80000000))
            {
                D2SameAuraStrc tKey(nItemGUID, nAuraState, nAuraSkill);
                ptAura = sub_0000000140C72700(ptGame->tItemAuras.First(), ptGame->tItemAuras.End(), tKey);
            }
            if (ptAura != ptGame->tItemAuras.End())
            {
                int nCastId = ptAura->nCastId;
                SKILLITEM_ActivateAura(ptGame, hUnit, nItemGUID, nAuraSkill, nAuraLevel, nCastId);
                EVENT_DeleteEvent(ptGame, hUnit, 9, nItemGUID);
                int nTimer = ptAura->nTimer;
                EVENT_SetEvent(ptGame, hUnit, 9, nTimer, nItemGUID, nAuraSkill, nCastId);
                ptGame->tItemAuras.Remove(ptAura);
            }
            else
            {
                SKILLITEM_ActivateAura(ptGame, hUnit, nItemGUID, nAuraSkill, nAuraLevel, GameGetNextCastId(ptGame));
            }
        }
        else if (UnitTestFlagEx(hUnit, 0x80000000) && nAuraState >= 0 && StatsGetState_1409D1C80(hUnit, nAuraState))
        {
            D2ItemAuraStrc tAura;
            tAura.nItemGUID = nItemGUID;
            tAura.nState = nAuraState;
            if (hItem)
            {
                tAura.nTimer = ((D2ItemDataStrc*)UnitGetItemData(hItem))->nExpireFrame;
                tAura.nCastId = GetUnitCastId(hItem);
            }
            else
            {
                tAura.nTimer = 0;
                tAura.nCastId = GameGetNextCastId(ptGame);
            }
            tAura.nSkill = nAuraSkill;
            ptGame->tItemAuras.Add(tAura);
        }
        else
        {
            SKILLITEM_DeactivateAura(ptGame, hUnit, nItemGUID, nAuraSkill);
        }
        return;
    }
    case 204:
    {
        if (!hItem)
            return;
        int nParam = (unsigned short)(dwStatKey & 0xFFFF);
        int nChargeSkill = nParam >> ptDataTables->nChargeSkillShift;
        int nChargeLevel = nParam & ptDataTables->nChargeLevelMask;
        nNewValue = StatsGetCurrentStat(hItem, nStat, nParam);
        int nCharges = nNewValue & 0xFF;
        unsigned char bRemove = 1;
        if (nCharges > 0 && sub_0000000140913120(hItem, nullptr) == hUnit)
        {
            bRemove = 0;
        }
        else if (nCharges == 0)
        {
            D2SkillStrc* ptUsedSkill = UNITS_GetUsedSkill(hUnit);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            if (ptUsedSkill && sub_00000001409D54B0(ptUsedSkill, __FILE__, __LINE__) == nChargeSkill && SkillsGetItemId(ptUsedSkill) == UnitGetIdEx(hItem, __FILE__, __LINE__ + 1))
            {
                int nFlags = SKILLS_GetFlags(ptUsedSkill);
                sub_00000001409D5F20(ptUsedSkill, nFlags | 0x10);
                bRemove = 0;
            }
        }
        nCharges = sub_00000001403BE2E0(0, nCharges);
        sub_00000001409D4E60(hUnit, nItemGUID, nChargeSkill, nChargeLevel, nCharges, bRemove);
        return;
    }
    case 98:
    {
        int nState = (unsigned short)(dwStatKey & 0xFFFF);
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(nState >= 0 && nStat < DataTablesGetNumStates(ver));
        if (nState < 0 || nState >= DataTablesGetNumStates(ver))
            return;
        if (nNewValue)
        {
            if (!StatsGetState_1409D1C80(hUnit, nState))
            {
                sub_0000000140BF7DC0(hUnit, nState, 0);
                SKILLS_GetPassiveState(hUnit, nState, 1);
                sub_00000001409D1D40(hUnit, nState, 1);
            }
        }
        else if (StatsGetState_1409D1C80(hUnit, nState))
        {
            sub_0000000140BF7DC0(hUnit, nState, 1);
            SKILLS_GetPassiveState(hUnit, nState, 0);
            sub_00000001409D1D40(hUnit, nState, 1);
        }
        return;
    }
    case 203:
    case 209:
        if (!UnitTestFlagEx(hUnit, 0x80000000))
            UNITS_SetFlag(hUnit, 0x200000, 1);
        return;
    }
}
