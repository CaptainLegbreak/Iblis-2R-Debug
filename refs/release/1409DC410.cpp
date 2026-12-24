// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033AF30 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409DC410  SKILLS_CalculateKickDamage
// Adapted from Iblis-Codex SKILLS_CalculateKickDamage (1.14d 0x00646280, Source/D2Common/SKILLS/Skills.cpp) and
// D2MOO (MIT). D2R asserts the unit, reads the inventory through UNITS_GetInventory and passes the data-table set to
// the items record getter; DATATBLS_ApplyRatio is inlined (form of queue/matched/14042E350).
#include "D2Assert.h"

struct UNIT;
struct D2InventoryStrc;

struct D2ItemsTxt
{
    char _unk0x000[0x10F];
    unsigned char nMinDam;                           // +0x10F
    unsigned char nMaxDam;                           // +0x110
};

int STATLIST_UnitGetItemStatOrSkillStatValue(UNIT* hUnit, int nStatId, unsigned short nLayer);
int STATLIST_UnitGetStatValue(UNIT* hUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
D2InventoryStrc* UNITS_GetInventory(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
UNIT* INVENTORY_GetLeftHandWeapon(D2InventoryStrc* pInventory);   // 0x0000000140A6CA10
unsigned char sub_0000000140A3F330(UNIT* pItem);   // 0x0000000140A3F330
UNIT* INVENTORY_GetItemFromBodyLoc(D2InventoryStrc* pInventory, int nBodyLoc);   // 0x0000000140A6C8B0
int ITEMS_CheckItemTypeId(UNIT* hUnit, int nTargetType);   // 0x0000000140A411A0
int ITEMS_CanBeEquipped(UNIT* pItem);
UNIT* sub_0000000140913120(UNIT* pItem, int nArg);   // 0x0000000140913120
void sub_0000000140912FC0(UNIT* hUnit, UNIT* pItem, int bType);   // 0x0000000140912FC0
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
unsigned char UNITS_GetDataSet(const UNIT* hUnit);   // 0x00000001409F3830
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);   // 0x000000014095E020
unsigned short sub_00000001403736E0_GetItemsTxtValue(UNIT* pItem);
unsigned short sub_0000000140373490_GetItemsTxtValue(UNIT* pItem);

static __forceinline int DATATBLS_ApplyRatio(int nValue, int nMultiplier, int nDivisor)
{
    if (!nDivisor)
        return 0;
    if (nValue > 0x100000)
    {
        if ((nValue >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue / nDivisor));
    }
    if (nMultiplier > 0x10000)
    {
        if ((nMultiplier >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nValue) * static_cast<unsigned int>(nMultiplier / nDivisor));
    }
    return static_cast<int>(nMultiplier * nValue) / nDivisor;
}

// 0x00000001409DC410
void SKILLS_CalculateKickDamage(UNIT* hUnit, int* pMinDamage, int* pMaxDamage, int* pDamagePercent)
{
#line 4866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

    const int nKickDamage = STATLIST_UnitGetItemStatOrSkillStatValue(hUnit, 137, 0);
    *pMinDamage += nKickDamage;
    *pMaxDamage += nKickDamage;

    D2InventoryStrc* pInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    if (!pInventory)
    {
        return;
    }

    int nValue;
    UNIT* pLeftHand = INVENTORY_GetLeftHandWeapon(pInventory);
    UNIT* pOtherHand = nullptr;
    if (pLeftHand)
    {
        nValue = sub_0000000140A3F330(pLeftHand);
        pOtherHand = INVENTORY_GetItemFromBodyLoc(pInventory, (nValue == 4) + 4);
    }

    if (ITEMS_CheckItemTypeId(pLeftHand, 0x2D) && ITEMS_CanBeEquipped(pLeftHand) && sub_0000000140913120(pLeftHand, 0))
    {
        sub_0000000140912FC0(hUnit, pLeftHand, 0);
    }
    else
    {
        pLeftHand = nullptr;
    }

    if (pOtherHand && pOtherHand != pLeftHand && ITEMS_CheckItemTypeId(pOtherHand, 0x2D) && ITEMS_CanBeEquipped(pOtherHand) && sub_0000000140913120(pOtherHand, 0))
    {
        sub_0000000140912FC0(hUnit, pOtherHand, 0);
    }

    UNIT* pBoots = INVENTORY_GetItemFromBodyLoc(pInventory, 9);
    if (pBoots && UnitGetType(pBoots) == 4)
    {
        const int nClassId = UNITS_GetUnitClassId(pBoots, __FILE__, __LINE__);
        const unsigned char nDataSet = UNITS_GetDataSet(pBoots);
        D2ItemsTxt* pItemsTxtRecord = DATATBLS_GetItemsTxtRecord(nDataSet, nClassId);
        if (pItemsTxtRecord)
        {
            int nMin = nKickDamage + pItemsTxtRecord->nMinDam;
            int nMax = nKickDamage + pItemsTxtRecord->nMaxDam;
            int nBonus = 0;
            nValue = static_cast<short>(sub_00000001403736E0_GetItemsTxtValue(pBoots));
            if (nValue)
            {
                nBonus += DATATBLS_ApplyRatio(STATLIST_UnitGetStatValue(hUnit, 0, 0), nValue, 100);
            }

            nValue = static_cast<short>(sub_0000000140373490_GetItemsTxtValue(pBoots));
            if (nValue)
            {
                nBonus += DATATBLS_ApplyRatio(STATLIST_UnitGetStatValue(hUnit, 2, 0), nValue, 100);
            }

            nBonus += STATLIST_UnitGetStatValue(hUnit, 25, 0);
            const int nPercent = STATLIST_UnitGetStatValue(hUnit, 17, 0);
            if (nMin >= nMax)
            {
                nMax = nMin;
            }

            *pDamagePercent += (nBonus > -90 ? nBonus : -90) + nPercent;
            *pMinDamage += nMin;
            *pMaxDamage += nMax;
        }
    }

    if (pLeftHand)
    {
        sub_0000000140912FC0(hUnit, pLeftHand, 1);
    }
}
