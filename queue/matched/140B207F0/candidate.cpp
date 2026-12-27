// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
struct Unit; struct Property; struct StatList;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
enum class GameVersion : unsigned char { Invalid = 0 };
struct ItemStatCostTxt { char _unk[0x14]; unsigned char nValShift; };
StatListHandle sItemModsGetStatList(UnitHandle hUnit, UnitHandle hItem, int nState, int nFlags);   // 0x0000000140B1D160
// iblis: differs the types here are placeholders, and the code is the same
int StatListSetStat(GameVersion ver, StatListHandle hList, int nStat, int nValue, unsigned short nParam);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetStatValue(GameVersion ver, StatListHandle hList, int nStat, unsigned short nParam);   // 0x00000001409162E0
// iblis: differs the types here are placeholders, and the code is the same
void StatListAddStat(GameVersion ver, StatListHandle hList, int nStat, int nValue, unsigned short nParam);   // 0x0000000140915220
// iblis: differs the types here are placeholders, and the code is the same
// 0x0000000140B207F0
int ItemModsAddProperty(GameVersion ver, int nUnused, UnitHandle hUnit, UnitHandle hItem, const Property* ptProperty, int bSet, short nStat, unsigned short nParam, int nValue, int nState, int nFlags)
{
#line 2282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    if (!nValue)
        return 0;
#line 2293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ver != GameVersion::Invalid);
    ItemStatCostTxt* ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost((unsigned char)ver, nStat));
    if (!ptStat)
        return 0;
    StatListHandle hList = sItemModsGetStatList(hUnit, hItem, nState, nFlags);
#line 2302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (bSet)
    {
        StatListSetStat(ver, hList, nStat, nValue << ptStat->nValShift, nParam);
        if (nStat == 58 && !STATLIST_GetStatValue(ver, hList, 326, 0))
            StatListSetStat(ver, hList, 326, 1, 0);
    }
    else
    {
        StatListAddStat(ver, hList, nStat, nValue << ptStat->nValShift, nParam);
        if (nStat == 58)
            StatListAddStat(ver, hList, 326, 1, 0);
    }
    return nValue;
}
