// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E160;
struct Object_14095E160
{
    char _unk0x00[0x15E8];
    unsigned char n15E8;                    // 0x15E8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095E160
void* sub_000000014095E160(unsigned char nArg1)
{
    Object_14095E160* pLocal1 = (Object_14095E160*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n15E8;
}
