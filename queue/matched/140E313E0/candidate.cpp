#include "D2Assert.h"

struct D2DifficultyLevelsTxt
{
    char p00[0x18];
    int dwAiCurseDivisor;                   // 0x18
    char p1C[0x68];
};
struct D2DataTables
{
    char p00[0x14F8];
    D2DifficultyLevelsTxt* pDifficultyLevelsTxt; // 0x1518
    int nDifficultyLevelsTxtRecordCount;    // 0x1520
};
struct D2DataTablesSlotStrc
{
    D2DataTables* pDataTables;              // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[4];

__forceinline D2DataTables* DATATBLS_GetDataTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}
D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char nVersion, int nDifficulty);   // 0x0000000140924E60

// Shortens a curse's length by the difficulty's divisor.
// 0x0000000140E313E0
int sub_0000000140E313E0(unsigned char nVersion, unsigned char nDifficulty, int nLength)
{
    D2DifficultyLevelsTxt* pRecord = DATATBLS_GetDifficultyLevelsTxtRecord(nVersion, nDifficulty);
    if (!pRecord || !pRecord->dwAiCurseDivisor)
        return nLength;
    return nLength / pRecord->dwAiCurseDivisor;
}
