// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140924F80;
struct Object_140924F80
{
    char _unk0x00[0x14D8];
    void* p14D8;                            // 0x14D8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140924F80
void* sub_0000000140924F80(unsigned char nArg1)
{
    return ((Object_140924F80*)DATATBLS_GetDataTables(nArg1))->p14D8;
}
