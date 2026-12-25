// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140DD72C0;
struct Object_140DD72C0
{
    char _unk0x00[0x11E8];
    int n11E8;                              // 0x11E8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140DD72C0
int sub_0000000140DD72C0(unsigned char nArg1)
{
    return ((Object_140DD72C0*)DATATBLS_GetDataTables(nArg1))->n11E8;
}
