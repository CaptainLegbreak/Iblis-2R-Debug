// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D3510 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
int STATLIST_GetUnitBaseStat(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer); // 0x0000000140912920
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620
void sub_0000000140A40250(D2UnitStrc* hItem, int nFlag, int bSet); // 0x0000000140A40250
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType); // 0x0000000140A411A0

static __forceinline void ITEMMODS_ScaleEtherealBaseStat(D2UnitStrc* hItem, int nStatId, unsigned short nLayer)
{
    STATLIST_SetUnitStat(hItem, nStatId, STATLIST_GetUnitBaseStat(hItem, nStatId, nLayer) * 3 / 2, nLayer);
}

// 0x0000000140B1C400
void ITEMMODS_ApplyEthereal(D2UnitStrc* hItem)
{
#line 1786 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem);

    sub_0000000140A40250(hItem, 0x400000, 1);
    if (ITEMS_CheckItemTypeId(hItem, 0x2D))
    {
        ITEMMODS_ScaleEtherealBaseStat(hItem, 21, 0);
        ITEMMODS_ScaleEtherealBaseStat(hItem, 22, 0);
        ITEMMODS_ScaleEtherealBaseStat(hItem, 23, 0);
        ITEMMODS_ScaleEtherealBaseStat(hItem, 24, 0);
        ITEMMODS_ScaleEtherealBaseStat(hItem, 159, 0);
        ITEMMODS_ScaleEtherealBaseStat(hItem, 160, 0);
    }
    else
        ITEMMODS_ScaleEtherealBaseStat(hItem, 31, 0);
}
