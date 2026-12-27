// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14333E810;
struct Object_14333E810_1;
struct Object_14333E810_2;
struct Object_14333E810_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x1F8];
};
struct Object_14333E810_1
{
    char _unk0x00[0xC00];
    Object_14333E810* pC00;                 // 0xC00
    unsigned char nC08;                     // 0xC08
    char _unk0xC09[0x7];
    unsigned int nC10;                      // 0xC10
    unsigned char nC14;                     // 0xC14
};
struct Object_14333E810
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void sub_000000014331BAC0(void*, void*);   // 0x000000014331BAC0
void sub_0000000143345A60(void*, int, void*);   // 0x0000000143345A60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433488E0(void*, int, int, void*);   // 0x00000001433488E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014334B920(void*);   // 0x000000014334B920
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014333E810
void sub_000000014333E810(Object_14333E810_1* pArg1, void* context)
{
    Object_14333E810* it = pArg1->pC00;
    while (it != &pArg1->pC00[(unsigned long long)pArg1->nC10])
    {
        unsigned int batchSize = 1;
        sub_0000000143345A60(pArg1, it->n10, &it->p00);
        Object_14333E810_2 nativeViews;
        nativeViews.ap00[0] = it->p00;
        int prevSlot = it->n10;
        int firstSlot = prevSlot;
        ++it;
        for (; it != &pArg1->pC00[(unsigned long long)pArg1->nC10] && prevSlot + 1 == it->n10; ++it)
        {
            sub_0000000143345A60(pArg1, it->n10, &it->p00);
            nativeViews.ap00[(unsigned long long)batchSize] = it->p00;
            ++batchSize;
            prevSlot = it->n10;
        }
        sub_00000001433488E0(context, firstSlot, batchSize, &nativeViews);
    }
    sub_000000014334B920(pArg1);
    sub_000000014331BAC0(&pArg1->pC00, &pArg1->nC08);
    int nLocal6 = 0;
    pArg1->nC10 = sub_00000001403EB1D0((int*)(&pArg1->nC14), &nLocal6);
}
