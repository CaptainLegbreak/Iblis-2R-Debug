// Starting point from Iblis-2R, Release 0x14006E6C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2DataTablesStrc;
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;
    void* pUnused08;
};
extern D2DataTablesSlotStrc g_aDataTables[4];
struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(unsigned char nType, int nId);   // 0x000000014038E5C0
struct Record_14006E6C0 { char aUnk00[0x12C]; };
struct Tables_14006E6C0 { char aUnk0000[0x1190]; Record_14006E6C0* pRecords; unsigned long long nRecords; };
struct Entry_14006E6C0 { char aUnk000[0x23C]; short nIndex; };
// 0x000000014038E6C0
Record_14006E6C0* sub_000000014038E6C0(unsigned char nType, int nId)
{
    Entry_14006E6C0* pEntry = (Entry_14006E6C0*)sub_000000014038E5C0(nType, nId);
    if (!pEntry)
        return 0;
    // non-original qualified single read of the same immutable signed-short index, preserving its genuine pre-assert read phase; no extra access/store.
    short nIndex = *static_cast<const volatile short*>(&pEntry->nIndex);
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(nDesc >= 0 && size_t(nDesc) < dataTable->skillDescTbl.size());
    if (nIndex < 0)
        return 0;
    Tables_14006E6C0* pTables = (Tables_14006E6C0*)g_aDataTables[nType].pDataTables;
    if(static_cast<unsigned long long>(nIndex)>=pTables->nRecords)return nullptr;
    return &pTables->pRecords[static_cast<unsigned long long>(nIndex)];
}
