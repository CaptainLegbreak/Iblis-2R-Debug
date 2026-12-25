struct D2DataTablesStrc
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                // 0x15A0
};
struct D2ItemsTxt
{
    char _unk0x00[0x1C0];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0

// 0x000000014095E020
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((unsigned int)nArg2 >= (unsigned int)sub_00000001409A1B90(&pLocal1->n15A0))
        return 0;
    void* pLocal2 = &pLocal1->n15A0;
    return (D2ItemsTxt*)sub_000000014098BBE0(pLocal2, (void*)(long long)(unsigned int)nArg2);
}
