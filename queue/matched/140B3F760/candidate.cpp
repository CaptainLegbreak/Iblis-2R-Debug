// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140B3F760;
struct Object_140B3F760
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                    // 0x1A70
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140B4C820(void*);   // 0x0000000140B4C820

// 0x0000000140B3F760
void sub_0000000140B3F760(unsigned char nArg1)
{
    Object_140B3F760* pLocal1 = (Object_140B3F760*)DATATBLS_GetDataTables(nArg1);
    sub_0000000140B4C820(&pLocal1->n1A70);
}
