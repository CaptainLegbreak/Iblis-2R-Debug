// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140E067E0;
struct Object_140E067E0
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct D2DataTablesStrc
{
    char _unk0x00[0x13E8];
    unsigned char n13E8;                    // 0x13E8
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AD1E90(void*);   // 0x0000000140AD1E90
int sub_0000000140E06480(void*, void*);   // 0x0000000140E06480

// 0x0000000140E067E0
int sub_0000000140E067E0(unsigned char nArg1, int nArg2)
{
    Object_140E067E0* pLocal1 = (Object_140E067E0*)sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if (pLocal1->n4E < 0 || (unsigned long long)(long long)pLocal1->n4E >= (unsigned long long)sub_0000000140AD1E90(&pLocal2->n13E8))
        return 0;
    void* pLocal3 = &pLocal2->n13E8;
    return sub_0000000140E06480(pLocal3, (void*)(long long)pLocal1->n4E);
}
