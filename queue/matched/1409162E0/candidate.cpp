// 0x00000001409162E0  D2Common Stats
// From Iblis-Codex's STATLIST_GetBaseStatValue (Source/D2Common/Stats/StatsEx.cpp), which 1.14d's
// STATLIST_GetStatValue forwarded to and D2R inlined; D2R passes the data-table set first. D2RLoader overwrote the
// first 10 bytes (the register saves) with a jump to D2RCore's ReadWideListStat.
struct D2StatListStrc;
struct D2ItemStatCostTxt;

#define STAT_MAKE(nStatId, nLayer) (((nStatId) << 16) + (nLayer))

D2ItemStatCostTxt* ITEMS_GetItemStatCostTxtRecord(unsigned char nDataFlag, int nStatId);
int STATLIST_GetBaseStat(D2StatListStrc* pStatList, int nLayer_StatId, D2ItemStatCostTxt* pItemStatCostTxtRecord);

int STATLIST_GetBaseStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer);   // 0x0000000140914B70

// 0x00000001409162E0
int STATLIST_GetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer)
{
    return STATLIST_GetBaseStatValue(nDataFlag, pStatList, nStatId, nLayer);
}
