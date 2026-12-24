// Starting point from Iblis-Resurrected, ReleaseAssert 0x140373A60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2ItemsTxt
{
    unsigned char pad0000[0x12E];
    short nPrimaryType;
    short nSecondaryType;
};
struct D2ItemTypeBits
{
    const unsigned int* pWords;
    unsigned long long nWords;
};
struct D2DataTablesStrc
{
    unsigned char pad0000[0x1350];
    unsigned long long nItemTypes;
    unsigned char pad1358[8];
    int nWordsPerItemType;
    unsigned int pad1364;
    D2ItemTypeBits tEquivalence;
};
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000143C68780
const D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataSet, unsigned int nItemId); // 0x000000014095E020
int DATATBLS_GetItemTypesCount(unsigned char nDataSet);
const unsigned int* GetItemTypeWord(const D2ItemTypeBits* pBits, unsigned long long nIndex);
extern const unsigned int gdwBitMasks[32];
bool AssertNarrowCount(const bool* pResult, ...);
bool AssertTargetType(const bool* pResult, ...);
bool AssertItemsRow(const bool* pResult, ...);
bool AssertItemRecord(const bool* pResult, ...);
bool AssertPrimaryType(const bool* pResult, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)
static __forceinline int GetTypesCount(unsigned char nDataSet)
{
    const auto nCount = DATATBLS_GetDataTables(nDataSet)->nItemTypes;
    const int nNarrowed = static_cast<int>(nCount);
    if (static_cast<unsigned long long>(nNarrowed) != nCount || nNarrowed < 0)
    {
        const bool bValid = false;
        if (AssertNarrowCount(&bValid))
            __debugbreak();
    }
    return nNarrowed;
}

// 0x0000000140A40E20
int ITEMS_CheckItemTypeIdByItemId(unsigned char nDataSet, unsigned int nItemId, int nTargetType)
{
    if (nTargetType < 0 || nTargetType >= GetTypesCount(nDataSet))
    {
        const bool bValid = false;
        if (AssertTargetType(&bValid))
            __debugbreak();
    }
    if (nTargetType < 0 || nTargetType >= GetTypesCount(nDataSet))
        return 0;
    const auto* pItem = DATATBLS_GetItemsTxtRecord(nDataSet, nItemId);
    if (!pItem)
    {
        const bool bValid = pItem != nullptr;
        if (AssertItemsRow(&bValid))
            __debugbreak();
        return 0;
    }
    const auto* pPrimaryItem = DATATBLS_GetItemsTxtRecord(nDataSet, nItemId);
    int nPrimaryType;
    if (!pPrimaryItem)
    {
        const bool bValid = pPrimaryItem != nullptr;
        if (AssertItemRecord(&bValid))
            __debugbreak();
        nPrimaryType = -1;
    }
    else
        nPrimaryType = pPrimaryItem->nPrimaryType;
    if (nPrimaryType < 0 || nPrimaryType >= DATATBLS_GetItemTypesCount(nDataSet))
    {
        const bool bValid = false;
        if (AssertPrimaryType(&bValid))
            __debugbreak();
    }
    if (nPrimaryType < 0 || nPrimaryType >= DATATBLS_GetItemTypesCount(nDataSet))
        return 0;
    const auto* pTables = DATATBLS_GetDataTables(nDataSet);
    const auto* pPrimaryBits = GetItemTypeWord(&pTables->tEquivalence, nPrimaryType * pTables->nWordsPerItemType);
    const auto nBit = static_cast<unsigned long long>(nTargetType);
    if (pPrimaryBits[nBit >> 5] & gdwBitMasks[nBit & 31])
        return 1;
    const int nSecondaryType = pItem->nSecondaryType;
    if (nSecondaryType == 0 || nSecondaryType >= DATATBLS_GetItemTypesCount(nDataSet))
        return 0;
    const auto* pSecondaryBits = GetItemTypeWord(&pTables->tEquivalence, nSecondaryType * pTables->nWordsPerItemType);
    return pSecondaryBits[nBit >> 5] & gdwBitMasks[nBit & 31];
}
