// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409246E0;
struct Object_1409246E0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409246E0
void* sub_00000001409246E0(unsigned char nArg1)
{
    return &((Object_1409246E0*)DATATBLS_GetDataTables(nArg1))->n100;
}
