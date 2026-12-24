// 0x0000000143C68780  Source/D2Common/DataTbls/DataTbls.cpp
// The data-table set for a data flag (classic, expansion, Warlock...): blz::array<.., 4>'s checked operator[], as
// in DATATBLS_GetPlayerClassDebugName (queue/matched/14030E610).
#include "D2Assert.h"

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

using Size = unsigned long long;
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct D2DataTables;

struct D2DataTablesSlot
{
    D2DataTables* pDataTables;
    void* pReserved;
};

struct D2DataTablesArray
{
    D2DataTablesSlot tSlots[4];

    D2DataTablesSlot& operator[](Size n);   // 0x0000000141035930
};

extern D2DataTablesArray g_00000001485887D0;   // 0x00000001485887D0

// 0x0000000143C68780
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag)
{
    return g_00000001485887D0[nDataFlag].pDataTables;
}
