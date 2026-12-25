// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A82890;
struct Object_140A82890
{
    char _unk0x00[0x1528];
    unsigned char n1528;                    // 0x1528
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_0000000140A8C910(void*);   // 0x0000000140A8C910

// 0x0000000140A82890
int DataTablesGetNumObjects(unsigned char nArg1)
{
    Object_140A82890* pLocal1 = (Object_140A82890*)DATATBLS_GetDataTables(nArg1);
    return sub_0000000140A8C910(&pLocal1->n1528);
}
