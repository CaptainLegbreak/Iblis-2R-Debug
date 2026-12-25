// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1658];
    unsigned char n1658;                    // 0x1658
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014098BA20(void*, void*);   // 0x000000014098BA20
void* sub_00000001409A1B10(void*);   // 0x00000001409A1B10

// 0x000000014095ED90
void* sub_000000014095ED90(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001409A1B10(&pLocal1->n1658))
        return nullptr;
    void* pLocal2 = &pLocal1->n1658;
    return sub_000000014098BA20(pLocal2, (void*)(long long)nArg2);
}
