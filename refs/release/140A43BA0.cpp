// Starting point from Iblis-Resurrected, ReleaseAssert 0x140371B60 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct D2ItemsTxt
{
    unsigned char pad0000[0x102];
    unsigned short wMissileType;
};
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit); // 0x00000001409F3830
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char nDataFlag, int nItemId);   // 0x000000014095E020
void __debugbreak();
#pragma intrinsic(__debugbreak)
bool AssertItemUnit(const bool* pCheck, ...);

// 0x0000000140A43BA0
int ITEMS_GetMissileType(D2UnitStrc* pItem)
{
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
    {
        const bool bValid = false;
        if (AssertItemUnit(&bValid))
            __debugbreak();
    }
    if (!pItem || UNITS_GetUnitType(pItem) != 4)
        return -1;

    const int nClass = UNITS_GetUnitClassId(pItem, __FILE__, __LINE__);
    const auto nDataSet = UNITS_GetDataSet(pItem);
    const auto* pRow = DATATBLS_GetItemsTxtRecord(nDataSet, nClass);
    return pRow->wMissileType;
}
