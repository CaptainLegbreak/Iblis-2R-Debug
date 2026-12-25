// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095EB90;
struct Object_14095EB90
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                    // 0x16B8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095EB90
void* sub_000000014095EB90(unsigned char nArg1)
{
    Object_14095EB90* pLocal1 = (Object_14095EB90*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n16B8;
}
