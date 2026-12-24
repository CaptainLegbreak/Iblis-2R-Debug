// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403730D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct D2ItemDataStrc
{
    unsigned char pad0000[0x40];
    unsigned short wItemFormat;
};
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem);   // 0x00000001409D4970
bool AssertNonNullItem(const bool* pCheck, ...);
bool AssertItemUnit(const bool* pCheck, ...);
bool AssertItemData(const bool* pCheck, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140A4A770
unsigned short ITEMS_GetItemFormat(D2UnitStrc* pItem)
{
    if (!pItem)
    {
        const bool bValid = pItem != nullptr;
        if (AssertNonNullItem(&bValid))
            __debugbreak();
    }
    if (UNITS_GetUnitType(pItem) != 4)
    {
        const bool bValid = false;
        if (AssertItemUnit(&bValid))
            __debugbreak();
    }
    const auto* pItemData = ITEMS_GetItemData(pItem);
    if (!pItemData)
    {
        const bool bValid = pItemData != nullptr;
        if (AssertItemData(&bValid))
            __debugbreak();
    }
    return pItemData->wItemFormat;
}
