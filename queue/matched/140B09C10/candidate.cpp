// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09C10;
struct Object_140B09C10
{
    char _unk0x00[0x19C8];
    unsigned char n19C8;                    // 0x19C8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140B09C10
void* sub_0000000140B09C10(unsigned char nArg1)
{
    Object_140B09C10* pLocal1 = (Object_140B09C10*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n19C8;
}
