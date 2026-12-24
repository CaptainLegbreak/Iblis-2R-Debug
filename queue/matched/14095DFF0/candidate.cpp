struct D2ItemsTxt;
struct D2ItemsTable {
    const D2ItemsTxt* pRows;
    unsigned long long nCount;
};
struct D2DataTablesStrc {
    unsigned char pad0000[0x15A0];
    D2ItemsTable tItems;
};
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet); // 0x0000000140924590

// 0x000000014095DFF0
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char nDataSet)
{
    return &DATATBLS_GetDataTables(nDataSet)->tItems;
}
