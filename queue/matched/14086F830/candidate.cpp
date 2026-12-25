// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14086F830;
struct Static_149E8F440;
struct Object_14086F830
{
    char _unk0x00;
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
    char _unk0xF59[0x17A7];
    unsigned char n2700;                    // 0x2700
};
struct Static_149E8F440
{
    Static_149E8F440();   // 0x0000000140873900
    ~Static_149E8F440();   // 0x0000000140873BC0
    void* _unk0x00[80];
};

void sub_0000000140871440(void*, void*, void*, void*, void*);   // 0x0000000140871440
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014086F830
void sub_000000014086F830(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    static Static_149E8F440 s_t149E8F440;
    Object_14086F830 tLocal2 = {};
    sub_0000000140871440(&pLocal1->n2700, (void*)"MonStats", &s_t149E8F440, &pLocal1->nF58, &tLocal2);
}
