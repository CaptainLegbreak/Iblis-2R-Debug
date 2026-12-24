// Starting point from Iblis-2R, Release 0x140347AB0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2DataTablesStrc;
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[4];
extern int g_dwBitMasks[];
struct Table_140347AB0
{
    char aUnk0000[0x1410];
    unsigned long long nCount;              // 0x1430
    char aUnk1438[0x8];
    unsigned int* pBits;                    // 0x1440
    char aUnk1448[0x10];
    int nStride;                            // 0x1458
};

// 0x0000000140C2EF60
unsigned int sub_0000000140C2EF60(unsigned char nVersion, int nFirst, int nSecond)
{
#line 2055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(nMonType >= -1 && size_t(nMonType) < dataTable->monsterTypeTbl.size());
    if (nFirst > 0)
    {
        Table_140347AB0* pTable = (Table_140347AB0*)g_aDataTables[nVersion].pDataTables;
        if ((unsigned long long)nFirst < pTable->nCount && nSecond > 0 && (unsigned long long)nSecond < pTable->nCount)
            return pTable->pBits[(long long)(nSecond * pTable->nStride) + ((long long)nFirst >> 5)] & g_dwBitMasks[nFirst & 0x1F];
    }
    return 0;
}
