// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1178];
    unsigned char n1178;                    // 0x1178
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140ABC7D0(void*, void*);   // 0x0000000140ABC7D0
void* sub_0000000140AD1E70(void*);   // 0x0000000140AD1E70

// 0x0000000140A8E730
void* sub_0000000140A8E730(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140AD1E70(&pLocal1->n1178))
        return nullptr;
    void* pLocal2 = &pLocal1->n1178;
    return sub_0000000140ABC7D0(pLocal2, (void*)(long long)nArg2);
}
