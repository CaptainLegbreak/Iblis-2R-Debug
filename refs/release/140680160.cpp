// Starting point from Iblis-Resurrected, ReleaseAssert 0x14036A4B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2ItemTypesTxt
{
    unsigned char fields[0xE8];
};
template<class Row> struct Table
{
    const Row* pRows;
    unsigned long long nCount;
};
struct D2DataTablesStrc
{
    unsigned char pad0000[0x1348];
    Table<D2ItemTypesTxt> tItemTypes;
};
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000143C68780
bool AssertItemTypesIndex(const bool* pResult, ...);
template<class Row> struct TableIndexAssert
{
    const unsigned long long* pIndex;
    const Table<Row>* pTable;
};
bool AssertItemTypesVector(const TableIndexAssert<D2ItemTypesTxt>* pCheck, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x0000000140680160
const D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nDataSet, int nClassId)
{
    const auto* pTables = DATATBLS_GetDataTables(nDataSet);
    if (nClassId < 0 || static_cast<unsigned long long>(nClassId) >= pTables->tItemTypes.nCount)
    {
        const bool bValid = false;
        if (AssertItemTypesIndex(&bValid))
            __debugbreak();
    }
    if (nClassId < 0 || static_cast<unsigned long long>(nClassId) >= pTables->tItemTypes.nCount)
        return nullptr;

    const auto* pItemTypes = &pTables->tItemTypes;
    const unsigned long long nFirstIndex = nClassId;
    if (nFirstIndex >= pItemTypes->nCount)
    {
        const TableIndexAssert<D2ItemTypesTxt> tCheck{&nFirstIndex, pItemTypes};
        if (AssertItemTypesVector(&tCheck))
            __debugbreak();
    }
    return &pItemTypes->pRows[nFirstIndex];
}
