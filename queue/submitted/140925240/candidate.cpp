// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140925240;
struct Object_140925240
{
    char _unk0x00[0x12F8];
    int n12F8;                              // 0x12F8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140925240
int sub_0000000140925240(unsigned char nArg1)
{
    return ((Object_140925240*)DATATBLS_GetDataTables(nArg1))->n12F8;
}
