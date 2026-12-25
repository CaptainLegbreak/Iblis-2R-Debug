// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8D450;
struct Object_140A8D450_1;
struct Object_140A8D450_2;
struct Object_140A8D450_2
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140A8D450_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140A8D450
{
    char _unk0x00[0x85];
    unsigned char n85;                      // 0x85
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
};

void* sub_00000001403A7050(void*, void*);   // 0x00000001403A7050
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140A8D450
int sub_0000000140A8D450(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001403A9670(&pLocal1->nF58))
    {
        if (pArg3)
            *pArg3 = 0;
        if (pArg4)
            *pArg4 = 0;
        return 0;
    }
    if (pArg3)
    {
        void* pLocal2 = &pLocal1->nF58;
        *pArg3 = ((Object_140A8D450*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n85;
    }
    if (pArg4)
    {
        void* pLocal3 = &pLocal1->nF58;
        *pArg4 = ((Object_140A8D450_1*)sub_00000001403A7050(pLocal3, (void*)(long long)nArg2))->n86;
    }
    void* pLocal4 = &pLocal1->nF58;
    return ((Object_140A8D450_2*)sub_00000001403A7050(pLocal4, (void*)(long long)nArg2))->n86;
}
