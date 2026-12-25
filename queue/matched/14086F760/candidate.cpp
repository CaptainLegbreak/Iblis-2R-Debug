// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_14086F760;
struct Static_149E8F130;
struct Object_14086F760
{
    char _unk0x00;
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1120];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x15DF];
    unsigned char n2700;                    // 0x2700
};
struct Static_149E8F130
{
    Static_149E8F130();   // 0x0000000140873900
    ~Static_149E8F130();   // 0x0000000140873BC0
    void* _unk0x00[80];
};

void sub_0000000140871150(void*, void*, void*, void*, void*);   // 0x0000000140871150
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014086F760
void sub_000000014086F760(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    static Static_149E8F130 s_t149E8F130;
    Object_14086F760 tLocal2 = {};
    sub_0000000140871150(&pLocal1->n2700, (void*)"Missiles", &s_t149E8F130, &pLocal1->n1120, &tLocal2);
}
