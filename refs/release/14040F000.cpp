// Starting point from Iblis-2R, Release 0x14008A1A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

struct Record_14008A1A0
{
    char aData[0x1CC];
};

struct D2DataTablesStrc
{
    char unk0x00[0x13A8];
    Record_14008A1A0* pRecords_1368;                    // 0x13E8
    unsigned long long nRecords_1368;
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};

extern D2DataTablesSlotStrc g_aDataTables[4];

// Returns the record for an id in the version's table, or null when the id is out of range.
// 0x000000014040F000
Record_14008A1A0* sub_000000014040F000(uint8_t nVersion, int nId)
{
#line 1852 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->setItemsTbl.size());
    if (nId >= 0)
    {
        D2DataTablesStrc* pDataTables = g_aDataTables[nVersion].pDataTables;
        if ((unsigned long long)nId < pDataTables->nRecords_1368)
            return &pDataTables->pRecords_1368[nId];
    }
    return nullptr;
}
