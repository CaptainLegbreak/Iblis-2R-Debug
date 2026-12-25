// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14086F690;
struct sub_0000000149E8EE20_Static;
struct Object_14086F690
{
    char _unk0x00;
};
struct D2DataTablesStrc
{
    char _unk0x00[0x11B0];
    unsigned char n11B0;                    // 0x11B0
    char _unk0x11B1[0x154F];
    unsigned char n2700;                    // 0x2700
};
struct sub_0000000149E8EE20_Static
{
    sub_0000000149E8EE20_Static();   // 0x0000000140873900
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    ~sub_0000000149E8EE20_Static();   // 0x0000000140873BC0
    void* _unk0x00[80];
};

void sub_0000000140870E60(void*, void*, void*, void*, void*);   // 0x0000000140870E60
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014086F690
void sub_000000014086F690(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    static sub_0000000149E8EE20_Static s_t149E8EE20;
    Object_14086F690 tLocal2 = {};
    sub_0000000140870E60(&pLocal1->n2700, (void*)"Skills", &s_t149E8EE20, &pLocal1->n11B0, &tLocal2);
}
