// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343A9F0;
struct Object_14343A9F0_1;
struct Object_14343A9F0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
    char _unk0x20[0x20];
    void* p40;                              // 0x40
};
struct Object_14343A9F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
    char _unk0x20[0x20];
    void* p40;                              // 0x40
};

char sub_0000000143441D80(void*, void*);   // 0x0000000143441D80

// 0x000000014343A9F0
unsigned char sub_000000014343A9F0(Object_14343A9F0* pArg1, Object_14343A9F0_1* pArg2)
{
    if (pArg1->n10 != pArg2->n10)
        return 0;
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        if (pArg1->p18[nLocal1] != pArg2->p18[nLocal1])
            return 0;
    }
    void* pLocal2 = pArg1->p40;
    if (sub_0000000143441D80(pLocal2, pArg2->p40))
        return 0;
    return 1;
}
