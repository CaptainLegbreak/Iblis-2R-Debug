// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09DE0;
struct Object_140B09DE0_1;
struct Object_140B09DE0_1
{
    char _unk0x00[0x24];
};
struct Object_140B09DE0
{
    char _unk0x00[0x24];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1A18];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x17];
    Object_140B09DE0* p1A30;                // 0x1A30
    Object_140B09DE0_1* p1A38;              // 0x1A38
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140B0CD90(void*);   // 0x0000000140B0CD90

// 0x0000000140B09DE0
void* sub_0000000140B09DE0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    if ((unsigned long long)(unsigned int)nArg2 >= (unsigned long long)sub_0000000140B0CD90(&pLocal1->n1A18))
        return nullptr;
    switch (nArg3)
    {
    case 0:
        return &pLocal1->p1A30[(unsigned long long)(unsigned int)nArg2];
    case 1:
        return &pLocal1->p1A38[(unsigned long long)(unsigned int)nArg2];
    }
    return nullptr;
}
