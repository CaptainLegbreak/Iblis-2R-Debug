// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                    // 0x1A70
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140B492A0(void*, void*);   // 0x0000000140B492A0
void* sub_0000000140B49310(void*, void*);   // 0x0000000140B49310
void* sub_0000000140B4DB90(void*);   // 0x0000000140B4DB90
void* sub_0000000140B4DBB0(void*);   // 0x0000000140B4DBB0

// 0x0000000140B3F690
int sub_0000000140B3F690(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140B4DB90(&pLocal1->n1A70))
        return -1;
    void* pLocal2 = &pLocal1->n1A70;
    void* pLocal3 = sub_0000000140B492A0(pLocal2, (void*)(long long)nArg2);
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 >= (unsigned long long)sub_0000000140B4DBB0(pLocal3))
        return -1;
    return *(int*)sub_0000000140B49310(pLocal3, (void*)(long long)nArg3);
}
