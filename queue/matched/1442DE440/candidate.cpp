// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442DE440)(void*, int, int, int, void*, int);
typedef void (*Fn_1442DE440_1)(void*, int, void*, int);
struct Object_1442DE440;
struct Object_1442DE440_1;
struct Object_1442DE440_1
{
    char _unk0x00[0xFA8];
    Fn_1442DE440 pFA8;                      // 0xFA8
};
struct Object_1442DE440
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    short n30;                              // 0x30
    short n32;                              // 0x32
};

extern Fn_1442DE440_1 g_000000014B8A17F0;   // 0x000000014B8A17F0

// 0x00000001442DE440
void sub_00000001442DE440(Object_1442DE440_1* pArg1, Object_1442DE440* pArg2, void* pArg3, int nArg4, long long nArg5, int nArg6)
{
    long long nLocal1 = nArg5 + (long long)pArg2->n20 + (long long)((pArg2->n30 >> 3) * nArg6) + (long long)(pArg2->n32 >> 3);
    if (pArg2->n30 & 7 || pArg2->n32 & 7)
    {
        pArg1->pFA8((void*)nLocal1, nArg6, pArg2->n32 & 7, pArg2->n30 & 7, pArg3, nArg4);
        return;
    }
    g_000000014B8A17F0((void*)nLocal1, nArg6, pArg3, nArg4);
}
