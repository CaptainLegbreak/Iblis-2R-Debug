// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x15A0];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x2F];
    unsigned char n15D0;                    // 0x15D0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014098B7F0(void*, void*);   // 0x000000014098B7F0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90

// 0x000000014095DF70
int sub_000000014095DF70(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001409A1B90(&pLocal1->n15A0))
        return -1;
    void* pLocal2 = &pLocal1->n15D0;
    return *(unsigned short*)sub_000000014098B7F0(pLocal2, (void*)(long long)nArg2);
}
