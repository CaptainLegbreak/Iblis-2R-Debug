// iblis: std:c++17
// A unit's current value of one stat.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct UNIT;
struct ItemStatCostTxt;
struct D2StatListExStrc;
enum GameVersion : unsigned char;

D2StatListExStrc* UNITS_GetStatListEx(UNIT* hUnit);   // 0x00000001409F4E40
int sub_00000001409176F0(D2StatListExStrc* ptList, int nStatAndLayer, ItemStatCostTxt* ptData);   // 0x00000001409176F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140912380
int StatsGetCurrentStat(UNIT* hUnit, int nStat, unsigned short nLayer)
{
#line 2088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2StatListExStrc* ptList = UNITS_GetStatListEx(hUnit);
    if (!ptList)
        return 0;
    GameVersion ver = ((GameVersion)UnitGetGameVersion(hUnit));
    ItemStatCostTxt* ptData = ((ItemStatCostTxt*)DataTablesGetItemStatCost((unsigned char)ver, nStat));
#line 2100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    int nStatAndLayer = (nStat << 16) + (nLayer & 0xFFFF);
    return sub_00000001409176F0(ptList, nStatAndLayer, ptData);
}
