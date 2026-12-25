// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409305E0;
struct Object_1409305E0_1;
struct Object_1409305E0_1
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct Object_1409305E0
{
    void* _unk0x00[3];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014041C290(void*, void*);   // 0x000000014041C290
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C640(void*);   // 0x000000014041C640
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_000000014070BFD0(void*, void*);   // 0x000000014070BFD0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140959EF0(void*, void*);   // 0x0000000140959EF0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014095B030(void*, void*);   // 0x000000014095B030

// 0x00000001409305E0
void* sub_00000001409305E0(void* pArg1, unsigned char nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg2);
    Object_1409305E0 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    sub_000000014095B030(&tLocal2, sub_00000001405780A0(&pLocal1->n290));
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001405780A0(&pLocal1->n290); ++nLocal3)
    {
        Object_1409305E0_1* pLocal4;
        void* pLocal5;
        if ((pLocal4 = (Object_1409305E0_1*)(pLocal5 = &pLocal1->n290, sub_000000014070BFD0(pLocal5, (void*)nLocal3)))->an10[nArg3 >> 3] & gdwBitMasks[nArg3 & 7])
        {
            short nLocal6 = (short)nLocal3;
            sub_0000000140959EF0(&tLocal2, &nLocal6);
        }
    }
    sub_000000014041C290(pArg1, &tLocal2);
    sub_000000014041C640(&tLocal2);
    return pArg1;
}
