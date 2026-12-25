// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8F8E0;
struct Object_140A8F8E0
{
    char _unk0x00[0x60];
    short n60;                              // 0x60
};
struct D2DataTablesStrc
{
    char _unk0x00[0x12A8];
    unsigned char n12A8;                    // 0x12A8
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_0000000140A8F8A0(unsigned char);   // 0x0000000140A8F8A0
void* sub_0000000140ABC530(void*, void*);   // 0x0000000140ABC530

// 0x0000000140A8F8E0
void* sub_0000000140A8F8E0(unsigned char nArg1, short nArg2)
{
    Object_140A8F8E0* pLocal1 = (Object_140A8F8E0*)sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    if (pLocal1->n60 < 0 || pLocal1->n60 >= sub_0000000140A8F8A0(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal3 = &pLocal2->n12A8;
    return sub_0000000140ABC530(pLocal3, (void*)(long long)pLocal1->n60);
}
