// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E860;
struct Object_14095E860
{
    char _unk0x00[0x1640];
    unsigned char n1640;                    // 0x1640
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095E860
void* sub_000000014095E860(unsigned char nArg1)
{
    Object_14095E860* pLocal1 = (Object_14095E860*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1640;
}
