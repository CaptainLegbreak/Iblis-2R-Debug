// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8CCA0;
struct Object_140AC97F0_1;
struct Object_140A8CCA0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x14A];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct D2DataTablesStrc
{
    char _unk0x00[0x520];
    unsigned char n520;                     // 0x520
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140AC8AA0(void*);   // 0x0000000140AC8AA0
void* sub_0000000140AC97F0(Object_140AC97F0_1*);   // 0x0000000140AC97F0

// 0x0000000140A8CCA0
void* DATATBLS_GetHirelingTxtByNameId(unsigned char nArg1, int nArg2, unsigned short nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    Object_140A8CCA0* pLocal2 = nullptr;
    unsigned short nLocal3 = (unsigned short)(nArg2 != 0 ? 100 : 0);
    Object_140AC97F0_1* pLocal4 = (Object_140AC97F0_1*)(&pLocal1->n520);
    Object_140A8CCA0* pLocal5 = (Object_140A8CCA0*)sub_0000000140AC8AA0(pLocal4);
    for (Object_140A8CCA0* pLocal6 = (Object_140A8CCA0*)sub_0000000140AC97F0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140A8CCA0* pLocal7 = pLocal5;
        if (pLocal7->n14C <= nArg3 && pLocal7->n14E >= nArg3 && pLocal7->n00 == nLocal3)
        {
            pLocal2 = pLocal7;
            break;
        }
    }
    return pLocal2;
}
