// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B10A60;
struct Object_140B10A60_1;
struct Object_140B10A60
{
    char _unk0x00[0x10];
};
struct Object_140B10A60_1
{
    char _unk0x00[0x8];
    Object_140B10A60 at08[1];               // 0x08
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1558];
    unsigned char n1558;                    // 0x1558
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140B13520(void*, void*);   // 0x0000000140B13520

// 0x0000000140B10A60
void sub_0000000140B10A60(unsigned char nArg1, int nArg2, int nArg3, Object_140B10A60* pArg4, int nArg5)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    void* pLocal2 = &pLocal1->n1558;
    *pArg4 = ((Object_140B10A60_1*)sub_0000000140B13520(pLocal2, (void*)(unsigned long long)(unsigned int)(nArg2 + nArg3 * 7)))->at08[(unsigned long long)(unsigned int)nArg5];
}
