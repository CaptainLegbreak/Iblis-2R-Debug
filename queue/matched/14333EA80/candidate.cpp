// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333EA80;
struct Object_14333EA80_1;
struct Object_14333EA80_2;
struct Object_14333EA80_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x3F8];
};
struct Object_14333EA80_1
{
    char _unk0x00[0x1800];
    Object_14333EA80* p1800;                // 0x1800
    unsigned char n1808;                    // 0x1808
    char _unk0x1809[0x7];
    unsigned int n1810;                     // 0x1810
    unsigned char n1814;                    // 0x1814
};
struct Object_14333EA80
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void sub_000000014331BAF0(void*, void*);   // 0x000000014331BAF0
void sub_0000000143345B20(void*, int, void*);   // 0x0000000143345B20
void sub_0000000143348940(void*, int, int, void*);   // 0x0000000143348940
void sub_000000014334B9E0(void*);   // 0x000000014334B9E0

// 0x000000014333EA80
void sub_000000014333EA80(Object_14333EA80_1* pArg1, void* pArg2)
{
    Object_14333EA80* pLocal1 = pArg1->p1800;
    while (pLocal1 != &pArg1->p1800[(unsigned long long)pArg1->n1810])
    {
        unsigned int nLocal2 = 1;
        sub_0000000143345B20(pArg1, pLocal1->n10, &pLocal1->p00);
        Object_14333EA80_2 tLocal3;
        tLocal3.ap00[0] = pLocal1->p00;
        int nLocal4 = pLocal1->n10;
        int nLocal5 = nLocal4;
        ++pLocal1;
        for (; pLocal1 != &pArg1->p1800[(unsigned long long)pArg1->n1810] && nLocal4 + 1 == pLocal1->n10; ++pLocal1)
        {
            sub_0000000143345B20(pArg1, pLocal1->n10, &pLocal1->p00);
            tLocal3.ap00[(unsigned long long)nLocal2] = pLocal1->p00;
            ++nLocal2;
            nLocal4 = pLocal1->n10;
        }
        sub_0000000143348940(pArg2, nLocal5, nLocal2, &tLocal3);
    }
    sub_000000014334B9E0(pArg1);
    sub_000000014331BAF0(&pArg1->p1800, &pArg1->n1808);
    int nLocal6 = 0;
    pArg1->n1810 = sub_00000001403EB1D0((int*)(&pArg1->n1814), &nLocal6);
}
