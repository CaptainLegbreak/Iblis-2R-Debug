// Starting point from Iblis-Resurrected, ReleaseAssert 0x1400976E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2MonStatsTxt
{
    unsigned char pad0000[0x4C];
    short nMonStats2Id;
    unsigned char pad004E[0x1FC - 0x4E];
};
template<class Row> struct Table
{
    const Row* pRows;
    unsigned long long nCount;
};
struct D2DataTablesStrc
{
    unsigned char pad0000[0xF58];
    Table<D2MonStatsTxt> tMonStats;
};
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000143C68780
bool AssertMonStatsIndex(const bool* pResult, ...);
template<class Row> struct TableIndexAssert
{
    const unsigned long long* pIndex;
    const Table<Row>* pTable;
};
bool AssertMonStatsVector(const TableIndexAssert<D2MonStatsTxt>* pCheck, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x00000001403A85A0
const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char nDataSet, int nClassId)
{
    const auto* pTables = DATATBLS_GetDataTables(nDataSet);
    if (nClassId < 0 || static_cast<unsigned long long>(nClassId) >= pTables->tMonStats.nCount)
    {
        const bool bValid = false;
        if (AssertMonStatsIndex(&bValid))
            __debugbreak();
    }
    if (nClassId < 0 || static_cast<unsigned long long>(nClassId) >= pTables->tMonStats.nCount)
        return nullptr;

    const auto* pMonStats = &pTables->tMonStats;
    const unsigned long long nFirstIndex = nClassId;
    if (nFirstIndex >= pMonStats->nCount)
    {
        const TableIndexAssert<D2MonStatsTxt> tCheck{&nFirstIndex, pMonStats};
        if (AssertMonStatsVector(&tCheck))
            __debugbreak();
    }
    return &pMonStats->pRows[nFirstIndex];
}
