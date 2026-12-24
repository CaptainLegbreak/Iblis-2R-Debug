// Starting point from Iblis-Resurrected, ReleaseAssert 0x140374330 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2ItemsTxt
{
    unsigned char pad0000[0xE4];
    unsigned int dwItemFlags;
};
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);   // 0x000000014095E020
bool AssertItemRecord(const bool* pResult, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140A45AB0
unsigned int ITEMS_GetWeaponRackFlag(unsigned char nDataSet, unsigned int nItemId)
{
    const auto* pItem = DATATBLS_GetItemsTxtRecord(nDataSet, nItemId);
    if (!pItem)
    {
        const bool bValid = pItem != nullptr;
        if (AssertItemRecord(&bValid))
            __debugbreak();
    }
    return pItem->dwItemFlags & 2;
}
