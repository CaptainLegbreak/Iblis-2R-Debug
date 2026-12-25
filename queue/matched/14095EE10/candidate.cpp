// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095EE10;
struct Object_14095EE10
{
    char _unk0x00[0x1670];
    unsigned char n1670;                    // 0x1670
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095EE10
void* sub_000000014095EE10(unsigned char nArg1)
{
    Object_14095EE10* pLocal1 = (Object_14095EE10*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1670;
}
