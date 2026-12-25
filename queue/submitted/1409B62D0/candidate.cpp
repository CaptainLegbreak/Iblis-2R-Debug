// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B62D0;
struct Object_1409B62D0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    char _unk0x90[0xC];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x18A8];
    unsigned char n18A8;                    // 0x18A8
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void sub_00000001403987F0(void*, void*);   // 0x00000001403987F0
void sub_0000000140399770(void*, void*);   // 0x0000000140399770
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409B62D0
void sub_00000001409B62D0(unsigned char nArg1, Object_1409B62D0* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    long long nLocal2 = 0;
    Object_1409B62D0* pLocal3 = pArg2;
    for (int nLocal4 = 0; nLocal4 < DataTablesGetNumLevels(nArg1); ++nLocal4)
    {
        if (pLocal3->n8C != 0)
            ++nLocal2;
        ++pLocal3;
    }
    void* pLocal5 = &pLocal1->n18A8;
    sub_0000000140399770(pLocal5, (void*)nLocal2);
    pLocal3 = pArg2;
    for (int nLocal6 = 0; nLocal6 < DataTablesGetNumLevels(nArg1); ++nLocal6)
    {
        int nLocal7 = nLocal6;
        if (pLocal3->n8C != 0)
        {
            void* pLocal8 = &pLocal1->n18A8;
            sub_00000001403987F0(pLocal8, &nLocal7);
        }
        ++pLocal3;
    }
}
