// Starting point from Iblis-2R, Release 0x14026CC70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

struct Record_14026CC70 { char aData[0x3C]; };

struct D2DataTablesStrc
{
    char unk0x00[0x1078];
    Record_14026CC70* pRecords10B0;         // 0x10B0
    unsigned long long nRecords10B8;        // 0x10B8
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};

extern D2DataTablesSlotStrc g_aDataTables[];

// 0x00000001416B4C50
Record_14026CC70* sub_00000001416B4C50(uint8_t nVersion, int nIndex)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    D2DataTablesStrc* pTables = g_aDataTables[nVersion].pDataTables;
    if ((unsigned long long)(long long)nIndex >= pTables->nRecords10B8)
        return nullptr;
    return &pTables->pRecords10B0[nIndex];
}
