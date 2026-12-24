// Starting point from Iblis-Resurrected, ReleaseAssert 0x140314110 (another build of the same source): right about what the function does, not about Debug's exact form.
// Based on Iblis-Codex DATATBLS_GetItemsTxtRecord (Source/D2Common/DATATBLS/ItemTbls.cpp);
// blz::vector operator[] as in queue/matched/14051E180.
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
bool D2_ReportSizeComparison(D2DetailedAssertSite*, const Size*, const Size*);

struct D2ItemsTxt
{
    unsigned char pad0[0x1c0];
};

struct D2ItemsVector
{
    D2ItemsTxt* pData;
    Size nSize;

    __forceinline D2ItemsTxt* Get(Size n)
    {
        if (n >= nSize)
        {
            if ([&n, this](...) -> bool
            {
                static D2DetailedAssertSite site = { __FILE__, __LINE__, "n", "Assertion Failed", "BC_ASSERT: n < m_size" };
                return D2_ReportSizeComparison(&site, &n, &nSize);
            }())
                __debugbreak();
        }
        return pData + n;
    }
};

struct D2DataTables
{
    unsigned char pad0[0x15a0];
    D2ItemsVector items;
};

D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);  // 0x0000000143C68780

// 0x000000014095E020
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId)
{
    D2DataTables* pTables = DATATBLS_GetDataTables(nDataFlag);
    if ((unsigned int)nItemId >= (unsigned int)pTables->items.nSize)
        return nullptr;

    D2ItemsVector& items = pTables->items;
    return items.Get((unsigned int)nItemId);
}
