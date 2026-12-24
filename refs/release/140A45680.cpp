// Starting point from Iblis-Resurrected, ReleaseAssert 0x140373D70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct D2ItemsTxt
{
    unsigned char pad0000[0x141];
    unsigned char nAutoBelt;
};
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit); // 0x00000001409F3830
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);   // 0x000000014095E020
bool AssertNonNullItem(const bool* pResult, ...);
bool AssertItemUnit(const bool* pResult, ...);
bool AssertItemRecord(const bool* pResult, ...);
struct D2InventoryStrc;
int INVENTORY_HasSimilarPotionInBelt(D2InventoryStrc* pInventory, D2UnitStrc* pUnit); // 0x0000000140A75CB0
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140A45680
int ITEMS_CheckIfAutoBeltable(D2InventoryStrc* pInventory, D2UnitStrc* pUnit)
{
    if (!pUnit)
    {
        const bool bValid = pUnit != nullptr;
        if (AssertNonNullItem(&bValid))
            __debugbreak();
    }
    if (UNITS_GetUnitType(pUnit) != 4)
    {
        const bool bValid = false;
        if (AssertItemUnit(&bValid))
            __debugbreak();
    }

    const int nClass = UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__);
    const auto nDataSet = UNITS_GetDataSet(pUnit);
    const auto* pItem = DATATBLS_GetItemsTxtRecord(nDataSet, nClass);
    if (!pItem)
    {
        const bool bValid = pItem != nullptr;
        if (AssertItemRecord(&bValid))
            __debugbreak();
    }
    if (pItem->nAutoBelt)
        return 1;
    if (INVENTORY_HasSimilarPotionInBelt(pInventory, pUnit))
        return 1;
    return 0;
}
