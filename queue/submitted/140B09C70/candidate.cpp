// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B09C70;
struct Object_140B09C70
{
    char _unk0x00[0x1A18];
    unsigned char n1A18;                    // 0x1A18
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140B09C70
void* sub_0000000140B09C70(unsigned char nArg1)
{
    Object_140B09C70* pLocal1 = (Object_140B09C70*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1A18;
}
