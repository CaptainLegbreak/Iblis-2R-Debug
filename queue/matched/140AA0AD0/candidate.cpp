// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AA0AD0;
struct Object_140AA0AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1998];
    unsigned char n1998;                    // 0x1998
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void sub_000000014095CE30(void*);   // 0x000000014095CE30
void* sub_0000000140ABC680(void*, void*);   // 0x0000000140ABC680
void sub_0000000140AC8EE0(void*);   // 0x0000000140AC8EE0
void sub_0000000140AC8F40(void*);   // 0x0000000140AC8F40
void sub_0000000140AD0990(void*);   // 0x0000000140AD0990
void sub_0000000140AD0AD0(void*);   // 0x0000000140AD0AD0

// 0x0000000140AA0AD0
void sub_0000000140AA0AD0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    for (int nLocal2 = 0; nLocal2 < 17; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n1998;
        Object_140AA0AD0* pLocal4 = (Object_140AA0AD0*)sub_0000000140ABC680(pLocal3, (void*)(long long)nLocal2);
        sub_0000000140AC8F40(&pLocal4->n00);
        sub_0000000140AD0AD0(&pLocal4->n00);
        sub_0000000140956BD0(&pLocal4->n18);
        sub_000000014095CE30(&pLocal4->n18);
    }
    sub_0000000140AC8EE0(&pLocal1->n1998);
    sub_0000000140AD0990(&pLocal1->n1998);
}
