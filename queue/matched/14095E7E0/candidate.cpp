// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1618];
    unsigned char n1618;                    // 0x1618
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_000000014098BD30(void*, void*);   // 0x000000014098BD30
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0

// 0x000000014095E7E0
int sub_000000014095E7E0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 <= 0 || (unsigned long long)(long long)nArg2 > (unsigned long long)sub_00000001409A1BD0(&pLocal1->n1618))
        return 0;
    void* pLocal2 = &pLocal1->n1618;
    return sub_000000014098BD30(pLocal2, (void*)(long long)(nArg2 - 1));
}
