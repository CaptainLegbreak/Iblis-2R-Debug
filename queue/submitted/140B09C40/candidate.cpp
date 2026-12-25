// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09C40;
struct Object_140B09C40
{
    char _unk0x00[0x19F0];
    unsigned char n19F0;                    // 0x19F0
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140B09C40
void* sub_0000000140B09C40(unsigned char nArg1)
{
    Object_140B09C40* pLocal1 = (Object_140B09C40*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n19F0;
}
