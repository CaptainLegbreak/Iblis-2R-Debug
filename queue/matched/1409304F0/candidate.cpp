// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DataTablesStrc;
struct Object_1409304F0;
struct Object_1409304F0_1;
struct Object_1409304F0
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};
struct Object_1409304F0_1
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_000000014070BFD0(void*, void*);   // 0x000000014070BFD0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409304F0
void sub_00000001409304F0(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_1409304F0* pLocal1 = (Object_1409304F0*)DATATBLS_GetDataTables(nArg1);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < sub_00000001405780A0(&pLocal1->n290); ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n290;
        Object_1409304F0_1* pLocal4 = (Object_1409304F0_1*)sub_000000014070BFD0(pLocal3, (void*)nLocal2);
        if (pLocal4->a10[nArg3 >> 3] & ((int*)gdwBitMasks)[nArg3 & 7])
        {
            ((int*)pArg2)[(nLocal2 >> 5)] |= ((int*)gdwBitMasks)[(nLocal2 & 31)];
        }
    }
}
