// Starting point from Iblis-Resurrected, ReleaseAssert 0x14042DCA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from Iblis-Codex PLRMODE_DrainRunStamina (1.14d, Source/D2Game/Player/PlrModes.cpp) and D2MOO (MIT). D2R
// skips the drain when the global switch 0x142AA6A69 is set.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;
struct D2InventoryStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2CharStatsTxt
{
    char _unk0x00[0x3E];
    unsigned char nRunDrain;                         // +0x3E
};

struct D2ItemsTxt
{
    char _unk0x00[0xE0];
    int dwSpeed;                                     // +0xE0
};

extern bool g_0000000142AA6A69;

const D2CharStatsTxt* DATATBLS_GetCharStatsTxtRecord(unsigned char nDataSet, int nClassId);
void sub_0000000140912830(D2UnitStrc* pUnit, int nStatId, int nValue, int nLayer);   // 0x0000000140912830
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
int STATLIST_UnitGetItemStatOrSkillStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620
int sub_00000001402F0750(D2ActiveRoomStrc* pRoom);
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);  // 0x000000014095E020
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2UnitStrc* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* pInventory, int nBodyLoc);   // 0x0000000140A6C8B0

// 0x0000000140BE8E40
int PLRMODE_DrainRunStamina(D2GameStrc* pGame, D2UnitStrc* hPlayer)
{
    if (g_0000000142AA6A69)
    {
        return 1;
    }

#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
    {
        return 0;
    }

    if (sub_00000001402F0750(UNITS_GetRoom(hPlayer)))
    {
        return 1;
    }

    const D2CharStatsTxt* pCharStatsTxtRecord = DATATBLS_GetCharStatsTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(hPlayer, "D2Game\\src\\Player\\PlrModes.cpp", 620));
    if (!pCharStatsTxtRecord)
    {
        return 0;
    }

    int nStaminaLost = 2 * pCharStatsTxtRecord->nRunDrain;
    D2InventoryStrc* pInventory = UNITS_GetInventory(hPlayer, "D2Game\\src\\Player\\PlrModes.cpp", 627);
    if (!pInventory)
    {
        return 0;
    }

    D2UnitStrc* pTorsoArmor = INVENTORY_GetItemFromBodyLoc(pInventory, 3);
    if (pTorsoArmor)
    {
        D2ItemsTxt* pItemsTxtRecord = DATATBLS_GetItemsTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pTorsoArmor, "D2Game\\src\\Player\\PlrModes.cpp", 636));
        if (pItemsTxtRecord)
        {
            nStaminaLost *= pItemsTxtRecord->dwSpeed / 10 + 1;
        }
    }

    const int nStaminaDrainPct = STATLIST_UnitGetItemStatOrSkillStatValue(hPlayer, 154, 0);
    if (nStaminaDrainPct)
    {
        nStaminaLost += nStaminaDrainPct * nStaminaLost / -100;
    }

    if (nStaminaLost < 1)
    {
        nStaminaLost = 1;
    }

    sub_0000000140912830(hPlayer, 10, -nStaminaLost, 0);
    if (STATLIST_UnitGetStatValue(hPlayer, 10, 0) > 0)
    {
        return 1;
    }

    STATLIST_SetUnitStat(hPlayer, 10, 0, 0);
    return 0;
}
