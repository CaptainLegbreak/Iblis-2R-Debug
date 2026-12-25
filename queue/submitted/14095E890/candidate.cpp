// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1640];
    unsigned char n1640;                    // 0x1640
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014098BA90(void*, void*);   // 0x000000014098BA90
void* sub_00000001409A1B30(void*);   // 0x00000001409A1B30

// 0x000000014095E890
int sub_000000014095E890(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001409A1B30(&pLocal1->n1640))
        return 0;
    void* pLocal2 = &pLocal1->n1640;
    return sub_000000014098BA90(pLocal2, (void*)(long long)nArg2);
}
