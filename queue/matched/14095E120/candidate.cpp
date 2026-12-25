// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E120;
struct Object_14095E120
{
    char _unk0x00[0x220];
    void* p220;                             // 0x220
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0

// 0x000000014095E120
int sub_000000014095E120(unsigned char nArg1, int nArg2)
{
    return sub_00000001419D8BC0(((Object_14095E120*)DATATBLS_GetDataTables(nArg1))->p220, nArg2, 0);
}
