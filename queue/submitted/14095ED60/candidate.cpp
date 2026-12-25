// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095ED60;
struct Object_14095ED60
{
    char _unk0x00[0x1658];
    unsigned char n1658;                    // 0x1658
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095ED60
void* sub_000000014095ED60(unsigned char nArg1)
{
    Object_14095ED60* pLocal1 = (Object_14095ED60*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1658;
}
