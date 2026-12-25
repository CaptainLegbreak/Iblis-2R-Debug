// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09CA0;
struct Object_140B09CA0_1;
struct Object_140B09CA0_1
{
    char _unk0x00[0x24];
};
struct Object_140B09CA0
{
    char _unk0x00[0x24];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x19C8];
    unsigned char n19C8;                    // 0x19C8
    char _unk0x19C9[0x17];
    Object_140B09CA0* p19E0;                // 0x19E0
    Object_140B09CA0_1* p19E8;              // 0x19E8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140B0CD90(void*);   // 0x0000000140B0CD90

// 0x0000000140B09CA0
void* sub_0000000140B09CA0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if ((unsigned long long)(unsigned int)nArg2 >= (unsigned long long)sub_0000000140B0CD90(&pLocal1->n19C8))
        return nullptr;
    switch (nArg3)
    {
    case 0:
        return &pLocal1->p19E0[(unsigned long long)(unsigned int)nArg2];
    case 1:
        return &pLocal1->p19E8[(unsigned long long)(unsigned int)nArg2];
    }
    return nullptr;
}
