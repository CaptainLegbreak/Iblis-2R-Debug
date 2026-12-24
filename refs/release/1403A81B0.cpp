// Starting point from Iblis-2R, Release 0x1400C5F30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

struct Record_1400C5F30
{
    char aData[0x1CC];
};

struct D2DataTablesStrc
{
    char unk0x00[0x1120];
    Record_1400C5F30* pRecords_1368;                    // 0x1158
    unsigned long long nRecords_1368;
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};

extern D2DataTablesSlotStrc g_aDataTables[4];

// Returns the record for an id in the version's table, or null when the id is out of range.
// 0x00000001403A81B0
Record_1400C5F30* sub_00000001403A81B0(uint8_t nVersion, int nId)
{
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(nClass >= 0 && size_t(nClass) < dataTable->missileStats.size());
    if (nId >= 0)
    {
        D2DataTablesStrc* pDataTables = g_aDataTables[nVersion].pDataTables;
        if ((unsigned long long)nId < pDataTables->nRecords_1368)
            return &pDataTables->pRecords_1368[nId];
    }
    return nullptr;
}
