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
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143348940(void*, int, int, void*);   // 0x0000000143348940
void sub_000000014334B9E0(void*);   // 0x000000014334B9E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014333EA80
void sub_000000014333EA80(Object_14333EA80_1* pArg1, void* context)
{
    Object_14333EA80* it = pArg1->p1800;
    while (it != &pArg1->p1800[(unsigned long long)pArg1->n1810])
    {
        unsigned int batchSize = 1;
        sub_0000000143345B20(pArg1, it->n10, &it->p00);
        Object_14333EA80_2 nativeViews;
        nativeViews.ap00[0] = it->p00;
        int prevSlot = it->n10;
        int firstSlot = prevSlot;
        ++it;
        for (; it != &pArg1->p1800[(unsigned long long)pArg1->n1810] && prevSlot + 1 == it->n10; ++it)
        {
            sub_0000000143345B20(pArg1, it->n10, &it->p00);
            nativeViews.ap00[(unsigned long long)batchSize] = it->p00;
            ++batchSize;
            prevSlot = it->n10;
        }
        sub_0000000143348940(context, firstSlot, batchSize, &nativeViews);
    }
    sub_000000014334B9E0(pArg1);
    sub_000000014331BAF0(&pArg1->p1800, &pArg1->n1808);
    int nLocal6 = 0;
    pArg1->n1810 = sub_00000001403EB1D0((int*)(&pArg1->n1814), &nLocal6);
}
