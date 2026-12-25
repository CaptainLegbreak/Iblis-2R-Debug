// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E910;
struct Object_14095E910
{
    char _unk0x00[0x1688];
    unsigned char n1688;                    // 0x1688
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095E910
void* sub_000000014095E910(unsigned char nArg1)
{
    Object_14095E910* pLocal1 = (Object_14095E910*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1688;
}
