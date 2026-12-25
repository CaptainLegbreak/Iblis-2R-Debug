// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409D8430;
struct Object_1409D8430_1;
struct Object_1409D8430_2;
struct Object_1409D8430_2
{
    int* p00;                               // 0x00
    void* _unk0x08[1];
};
struct Object_1409D8430_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4];
};
struct Object_1409D8430
{
    char _unk0x00[0x38];
    Object_1409D8430_1 at38[1];             // 0x38
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1360];
    int n1360;                              // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                    // 0x1368
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0

// 0x00000001409D8430
int sub_00000001409D8430(unsigned char nArg1, Object_1409D8430** pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
        {
            int nLocal4 = (&(*pArg2)->at38[nLocal2])->an00[nLocal3];
            for (int nLocal5 = 0; nLocal5 < DataTablesGetNumItemTypes(nArg1); ++nLocal5)
            {
                Object_1409D8430_2 tLocal6;
                void* pLocal7;
                if ((tLocal6.p00 = (int*)(pLocal7 = &pLocal1->n1368, sub_0000000140867EE0(pLocal7, (void*)(long long)(nLocal5 * pLocal1->n1360))))[nLocal4 >> 5] & gdwBitMasks[nLocal4 & 0x1F])
                    return nLocal5;
            }
        }
    }
    return -1;
}
