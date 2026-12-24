// Starting point from Iblis-2R, Release 0x140235C00 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include <cstring>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    char unk0x008[0x1BD - 0x8];
    uint8_t nVersion;                       // 0x1BD
};

struct Record_140214DE0
{
    char unk0x000[0x12B];
    uint8_t n2Handed;                       // 0x12B
    char unk0x12C[0x1C0 - 0x12C];
};

struct D2ItemModeArgStrc
{
    int bIsBow;                             // 0x00
    int bIsCrossBow;                        // 0x04
    int bIsBowQuiver;                       // 0x08
    int bIsCrossBowQuiver;                  // 0x0C
    int bIsShield;                          // 0x10
    int bIsWeapon;                          // 0x14
    int bIsTwoHanded;                       // 0x18
    int bCanUse2Weapons;                    // 0x1C
    int bIsThrowable;                       // 0x20
    int bIsRing;                            // 0x24
};

int IsA(void* hUnit, int nItemType);   // 0x0000000140A411A0
Record_140214DE0* sub_0000000140214DE0(uint8_t nVersion, uint32_t nIndex);
int sub_0000000140A42290(D2UnitStrc* hUnit);   // 0x0000000140A42290
int STATLIST_UnitGetItemStatOrSkillStatValue(D2UnitStrc* pUnit, int nStat, unsigned short nLayer);   // 0x0000000140912590

inline int ITEMS_CheckWeaponIfTwoHanded(D2UnitStrc* hUnit)
{
    if (hUnit->dwUnitType != 4)
        return 0;
    Record_140214DE0* hItem = sub_0000000140214DE0(hUnit->nVersion, hUnit->dwClassId);
#line 8660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
    return hItem->n2Handed != 0;
}

// ITEMMODE_BuildEquipmentTraits (Iblis-Codex): what an item is, and whether the unit can hold a weapon in each hand.
// 0x0000000140A58570
void sub_0000000140A58570(D2UnitStrc* pUnit, D2UnitStrc* hUnit, D2ItemModeArgStrc* pArg)
{
#line 8661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    D2_ASSERT(pUnit);
    memset(pArg, 0, sizeof(*pArg));
    if (pUnit->dwUnitType == 0 && (pUnit->dwClassId == 4 || (pUnit->dwClassId == 6 && IsA(hUnit, 0x44))))
        pArg->bCanUse2Weapons = 1;
    if (IsA(hUnit, 0x1B))
        pArg->bIsBow = 1;
    if (IsA(hUnit, 0x23))
        pArg->bIsCrossBow = 1;
    if (IsA(hUnit, 5))
        pArg->bIsBowQuiver = 1;
    if (IsA(hUnit, 6))
        pArg->bIsCrossBowQuiver = 1;
    if (IsA(hUnit, 0x33))
        pArg->bIsShield = 1;
    if (ITEMS_CheckWeaponIfTwoHanded(hUnit))
        pArg->bIsTwoHanded = 1;
    if (IsA(hUnit, 0x2D))
        pArg->bIsWeapon = 1;
    if (sub_0000000140A42290(hUnit) || STATLIST_UnitGetItemStatOrSkillStatValue(hUnit, 0x7D, 0))
        pArg->bIsThrowable = 1;
    if (IsA(hUnit, 10))
        pArg->bIsRing = 1;
}
