// Starting point from Iblis-Resurrected, ReleaseAssert 0x140372C10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct D2ItemTypesTxt
{
    unsigned char pad0000[0x21];
    unsigned char nStorePage;
};
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit); // 0x00000001409F3830
int ITEMS_GetPrimaryType(D2UnitStrc* pUnit); // 0x0000000140A42620
const D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nDataSet, int nType); // 0x0000000140680160
bool AssertItemUnit(const bool* pResult, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140A462C0
unsigned char ITEMS_GetStorePage(D2UnitStrc* pUnit)
{
    if (!pUnit || UNITS_GetUnitType(pUnit) != 4)
    {
        const bool bValid = false;
        if (AssertItemUnit(&bValid))
            __debugbreak();
    }
    if (!pUnit || UNITS_GetUnitType(pUnit) != 4)
        return 0xff;
    const int nType = ITEMS_GetPrimaryType(pUnit);
    const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
    const auto* pType = DATATBLS_GetItemTypesTxtRecord(nDataSet, nType);
    if (pType && pType->nStorePage != 0xff)
        return pType->nStorePage;
    return 0xff;
}
