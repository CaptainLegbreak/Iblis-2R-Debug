// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc
{
    char _unk0x00[0x130];
    void* p130;                             // 0x130
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140AE7AA0(void*, void*);   // 0x0000000140AE7AA0
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AE99C0
int sub_0000000140AE99C0(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 0;
    int nLocal1;
    sub_0000000140AE7AA0(pArg2, &nLocal1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return sub_00000001419D8BC0(pLocal2->p130, nLocal1, 1);
}
