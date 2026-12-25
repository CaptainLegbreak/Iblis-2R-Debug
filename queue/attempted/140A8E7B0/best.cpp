// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc
{
    char _unk0x00[0xD70];
    void* pD70;                             // 0xD70
    unsigned char nD78;                     // 0xD78
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140ABC920(void*, void*);   // 0x0000000140ABC920
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A8E7B0
void* sub_0000000140A8E7B0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->pD70, pArg2, 0);
    if (nLocal2 >= 0)
    {
        void* pLocal3 = &pLocal1->nD78;
        return sub_0000000140ABC920(pLocal3, (void*)(long long)nLocal2);
    }
    return nullptr;
}
