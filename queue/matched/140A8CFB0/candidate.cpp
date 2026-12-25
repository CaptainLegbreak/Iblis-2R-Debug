// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8CFB0;
struct Object_140A8CFB0_1;
struct Object_140AC97F0_1;
struct Object_140A8CFB0_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xA];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x130];
};
struct Object_140A8CFB0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x130];
    unsigned char n150;                     // 0x150
};
struct D2DataTablesStrc
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AC8AA0(void*);   // 0x0000000140AC8AA0
void* sub_0000000140AC97F0(Object_140AC97F0_1*);   // 0x0000000140AC97F0

// 0x0000000140A8CFB0
void* sub_0000000140A8CFB0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140A8CFB0* pArg5)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    ++nArg3;
    ++nArg4;
    unsigned short nLocal2 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    int nLocal3 = 0;
    if (pArg5)
        nLocal3 = pArg5->n1C;
    for (Object_140A8CFB0_1* pLocal4 = pArg5 ? (Object_140A8CFB0_1*)(&pArg5->n150) : (Object_140A8CFB0_1*)sub_0000000140AC8AA0(&pLocal1->n520); (void*)pLocal4 != (void*)sub_0000000140AC97F0((Object_140AC97F0_1*)(&pLocal1->n520)); ++pLocal4)
    {
        if (pLocal4->n0C == nArg3 && pLocal4->n10 == nArg4 && pLocal4->n00 == nLocal2)
        {
            if (nLocal3 == 0)
                return pLocal4;
            else if (pLocal4->n1C == nLocal3)
                return pLocal4;
        }
    }
    return nullptr;
}
