// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038FC70 (another build of the same source): right about what the function does, not about Debug's exact form.
// The int at +0x1530 of the data set's data tables.

struct D2DataTables
{
    char _unk0x0000[0x1530];
    int nField1530;                                  // +0x1530
};

D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780

// 0x0000000140A82890
int sub_0000000140A82890(unsigned char nDataSet)
{
    return DATATBLS_GetDataTables(nDataSet)->nField1530;
}
