// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x130];
    void* p130;                             // 0x130
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140AE7AA0(void*, void*);   // 0x0000000140AE7AA0
bool sub_0000000140AE8D90(unsigned char, void*, void*, void*, int, int, int, void*, void*);   // 0x0000000140AE8D90
int sub_0000000140AE99C0(unsigned char, void*, void*);   // 0x0000000140AE99C0
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140AE9A30
int sub_0000000140AE9A30(unsigned char nArg1, void* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    if (sub_0000000140AE8D90(nArg1, pArg2, &nLocal1, pArg3, nArg4, nArg5, nArg6, pArg7, (void*)sub_0000000140AE99C0))
        return nLocal1;
    int nLocal2;
    sub_0000000140AE7AA0(pArg2, &nLocal2);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    nLocal1 = sub_00000001419D8BC0(pLocal3->p130, nLocal2, 1);
    *pArg3 = 0;
    return nLocal1;
}
