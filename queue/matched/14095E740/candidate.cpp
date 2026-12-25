// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14095E740;
struct Object_14095E740
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014095E740
void* sub_000000014095E740(unsigned char nArg1)
{
    Object_14095E740* pLocal1 = (Object_14095E740*)DATATBLS_GetDataTables(nArg1);
    return &pLocal1->n1300;
}
