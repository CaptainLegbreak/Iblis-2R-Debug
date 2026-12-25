// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095EBC0;
struct Object_14095EBC0
{
    char _unk0x00[0x1860];
    unsigned char n1860;                    // 0x1860
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095EBC0
void* sub_000000014095EBC0(unsigned char nArg1)
{
    Object_14095EBC0* pLocal1 = (Object_14095EBC0*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1860;
}
