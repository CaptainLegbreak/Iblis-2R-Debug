// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1443AB5D0)(void*, void*, int, int, int, void*, int);
struct Object_1443AB5D0;
struct Object_1443AB5D0_1;
struct Object_1443AB5D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0xC];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};
struct Object_1443AB5D0
{
    char _unk0x00[0xB98];
    void* pB98;                             // 0xB98
    char _unk0xBA0[0x14];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
};

extern Fn_1443AB5D0 g_000000014B8A1518;   // 0x000000014B8A1518

// 0x00000001443AB5D0
void sub_00000001443AB5D0(Object_1443AB5D0* pArg1, Object_1443AB5D0_1* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7)
{
    double dLocal1 = 6e-05 * (double)nArg4 * (double)nArg4 * (double)nArg4 - 0.0067 * (double)nArg4 * (double)nArg4 + 0.306 * (double)nArg4 + 0.0065;
    int nLocal2 = (int)(dLocal1 + 0.5);
    int nLocal3 = pArg1->nBB4;
    int nLocal4 = pArg1->nBB8;
    void* pLocal5 = pArg1->pB98;
    memset(pLocal5, (unsigned char)nLocal2, nLocal4 * 16);
    for (int nLocal6 = 0; nLocal6 < nLocal3; ++nLocal6)
    {
        g_000000014B8A1518((void*)((long long)(nLocal6 * 16 * pArg2->n10) + pArg2->n38), (void*)((long long)(nLocal6 * 16 * pArg2->n10) + pArg2->n38), pArg2->n10, pArg2->n10, pArg2->n00, pLocal5, 16);
        if (nArg7 == 1)
        {
            g_000000014B8A1518((void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n40), (void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n40), pArg2->n24, pArg2->n24, pArg2->n14, pLocal5, 8);
            g_000000014B8A1518((void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n48), (void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n48), pArg2->n24, pArg2->n24, pArg2->n14, pLocal5, 8);
        }
    }
}
