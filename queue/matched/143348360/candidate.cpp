// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143348360;
struct Object_143348360_1;
struct Object_143348360_2;
struct Object_143348360_2
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};
struct Object_143348360_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143348360
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int* p28;                               // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000143306A80(void*, int);   // 0x0000000143306A80
void* sub_000000014330B510(void*, int);   // 0x000000014330B510
void* sub_0000000143319910(void*, void*, int);   // 0x0000000143319910
void* sub_00000001433199B0(void*, void*, int);   // 0x00000001433199B0

// 0x0000000143348360
void sub_0000000143348360(Object_143348360_1* pArg1, int nArg2, unsigned int nArg3, Object_143348360_2** pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_143348360* pLocal1 = (Object_143348360*)sub_000000014330B510((char*)pArg1 - 32, 35);
    pLocal1->n10 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->p18 = sub_00000001433199B0(&pArg1->n68, pArg5, nArg3);
    pLocal1->p20 = sub_0000000143319910(&pArg1->n68, pArg6, nArg3);
    int* pLocal2 = (int*)sub_0000000143306A80(&pArg1->n68, nArg3);
    pLocal1->p28 = pLocal2;
    pLocal1->p30 = sub_0000000143319910(&pArg1->n68, pArg7, nArg3);
    for (unsigned int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        Object_143348360_2* pLocal4 = pArg4[(unsigned long long)nLocal3];
        pLocal2[(unsigned long long)nLocal3] = *pLocal4->p10;
    }
}
