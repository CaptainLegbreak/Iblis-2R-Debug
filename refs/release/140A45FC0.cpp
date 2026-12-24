// Starting point from Iblis-Resurrected, ReleaseAssert 0x140371E90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct D2ItemTypesTxt
{
    unsigned char pad0000[0xE];
    short wQuiver;
};
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit); // 0x00000001409F3830
int ITEMS_GetPrimaryType(D2UnitStrc* pUnit); // 0x0000000140A42620
const D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nDataSet, int nType); // 0x0000000140680160
bool AssertItemUnit(const bool* pResult, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140A45FC0
int ITEMS_GetQuiverType(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    if (UNITS_GetUnitType(pUnit) != 4)
    {
        const bool bValid = false;
        if (AssertItemUnit(&bValid))
            __debugbreak();
    }
    if (UNITS_GetUnitType(pUnit) != 4)
        return 0;
    const int nType = ITEMS_GetPrimaryType(pUnit);
    const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
    const auto* pType = DATATBLS_GetItemTypesTxtRecord(nDataSet, nType);
    return pType ? pType->wQuiver : 0;
}
