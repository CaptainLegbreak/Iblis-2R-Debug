// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D3F10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

using Size = unsigned long long;
struct D2UnitStrc;
struct D2PropertyCodeStrc { short nIndex; unsigned short nType; };

struct D2PropertyStrc
{
    D2PropertyCodeStrc tCode;
    int nLayer;
    int nMin;
    int nMax;
};

struct D2PropertyGroupEntry
{
    D2PropertyCodeStrc tCode;
    int nRollMin;
    int nRollMax;
    int nMin;
    int nMax;
    int nWeight;
};
struct D2PropertyGroupsTxt
{
    unsigned int nId;
    unsigned char nMode;
    unsigned char pad0005[3];
    D2PropertyGroupEntry tEntries[8];
};

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};
bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite); // 0x0000000140335770
#define D2_BC_ASSERT(expr, details) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", details }; \
        return D2_ReportDetailedAssert(&site); }()) __debugbreak(); } } while (0)

struct DamageAllocator;
struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator* pAllocator, void* pBlock);
};
struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};
DamageAllocator* FOG_GetAllocator(); // 0x00000001436E8960

struct D2PropertyGroupChoice
{
    unsigned int nIndex;
    unsigned int nWeight;
};
struct alignas(16) D2PropertyGroupChoices
{
    D2PropertyGroupChoice* pData;
    Size nSize;
    Size nCapacity;
    alignas(8) unsigned char pInline[8 * sizeof(D2PropertyGroupChoice)];

    __forceinline ~D2PropertyGroupChoices()
    {
        if (!(nCapacity & 0x8000000000000000ull))
        {
            D2PropertyGroupChoice* pAllocation = pData;
            DamageAllocator* pAllocator = FOG_GetAllocator();
            pAllocator->pVTable->pfFree(pAllocator, pAllocation);
        }
    }
};

const D2PropertyGroupsTxt* DATATBLS_GetPropertyGroupCodeRecord(unsigned char nDataFlag, D2PropertyCodeStrc tCode);
int ITEMS_GetItemQuality(D2UnitStrc* pItem); // 0x0000000140A3F7E0
int sub_00000001403D2FD0(const D2PropertyGroupsTxt* pGroup, D2PropertyGroupChoices* pChoices);
int ITEMMODS_RollPropertyValue(D2UnitStrc* pUnit, int nA, int nB);

// 0x0000000140B1BDE0
int ITEMMODS_GetPropertyGroupCount(unsigned char nDataFlag, int, D2UnitStrc* hItem, int, int, const D2PropertyStrc* ptProperty)
{
    D2_BC_ASSERT(ptProperty && ptProperty->tCode.nType == 1, "BC_ASSERT: ITEMMODSIsPropertyGroup(ptProperty)");
    if (!ptProperty || ptProperty->tCode.nType != 1)
        return 0;

    const D2PropertyGroupsTxt* pGroup = DATATBLS_GetPropertyGroupCodeRecord(nDataFlag, ptProperty->tCode);
    if (!pGroup)
        return 0;

    ITEMS_GetItemQuality(hItem);
    D2PropertyGroupChoices tChoices;
    tChoices.pData = reinterpret_cast<D2PropertyGroupChoice*>(tChoices.pInline);
    int nCount = 0;
    tChoices.nSize = nCount;
    tChoices.nCapacity = 0x8000000000000008ull;
    sub_00000001403D2FD0(pGroup, &tChoices);

    int nResult;
    switch (pGroup->nMode)
    {
    case 0:
        nResult = static_cast<int>(tChoices.nSize);
        break;
    case 1:
    case 2:
    {
        const int nMin = ptProperty->nMin;
        const int nMax = ptProperty->nMax;
        nResult = nMin != nMax ? ITEMMODS_RollPropertyValue(hItem, nMin, nMax) : (nMin < 1 ? 1 : nMin);
        break;
    }
    default:
        D2_BC_ASSERT(false, "BC_ASSERT: false");
        return nCount;
    }
    return nResult;
}

