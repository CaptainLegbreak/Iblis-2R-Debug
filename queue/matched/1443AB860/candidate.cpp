// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1443AB860)(void*, void*, int, int, int, void*, int);
struct Object_1443AB860;
struct Object_1443AB860_1;
struct Object_1443B1CF0;
struct Object_1443B1CF0_1;
struct Object_1443AB860_1
{
    char _unk0x00[0xB98];
    long long nB98;                         // 0xB98
    char _unk0xBA0[0x14];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x3C];
    Object_1443AB860* pBF8;                 // 0xBF8
};
struct Object_1443AB860
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x42];
};
struct Object_1443B1CF0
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
struct Object_1443B1CF0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};

extern Fn_1443AB860 g_000000014B8A1518;   // 0x000000014B8A1518
void sub_00000001443B1CF0(Object_1443B1CF0*, Object_1443B1CF0_1*);   // 0x00000001443B1CF0

// 0x00000001443AB860
void sub_00000001443AB860(Object_1443AB860_1* pArg1, Object_1443B1CF0* pArg2, Object_1443B1CF0_1* pArg3, int nArg4)
{
    double dLocal1 = 6e-05 * (double)nArg4 * (double)nArg4 * (double)nArg4 - 0.0067 * (double)nArg4 * (double)nArg4 + 0.306 * (double)nArg4 + 0.0065;
    int nLocal2 = (int)(dLocal1 + 0.5);
    Object_1443AB860* pLocal3 = pArg1->pBF8;
    long long nLocal4 = pArg1->nB98;
    long long nLocal5 = (long long)(pArg1->nBB8 * 16) + pArg1->nB98;
    if (nLocal2 > 0)
    {
        for (int nLocal6 = 0; nLocal6 < pArg1->nBB4; ++nLocal6)
        {
            long long nLocal7 = nLocal4;
            long long nLocal8 = nLocal5;
            for (int nLocal9 = 0; nLocal9 < pArg1->nBB8; ++nLocal9)
            {
                unsigned char nLocal10;
                if (pLocal3->n09)
                    nLocal10 = (unsigned char)((unsigned char)nLocal2 >> 1);
                else
                    nLocal10 = (unsigned char)nLocal2;
                memset((void*)nLocal7, nLocal10, 16);
                memset((void*)nLocal8, nLocal10, 8);
                nLocal7 += 16;
                nLocal8 += 8;
                ++pLocal3;
            }
            ++pLocal3;
            g_000000014B8A1518((void*)((long long)(nLocal6 * 16 * pArg2->n10) + pArg2->n38), (void*)((long long)(nLocal6 * 16 * pArg3->n10) + pArg3->n38), pArg2->n10, pArg3->n10, pArg2->n00, (void*)nLocal4, 16);
            g_000000014B8A1518((void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n40), (void*)((long long)((nLocal6 << 3) * pArg3->n24) + pArg3->n40), pArg2->n24, pArg3->n24, pArg2->n14, (void*)nLocal5, 8);
            g_000000014B8A1518((void*)((long long)((nLocal6 << 3) * pArg2->n24) + pArg2->n48), (void*)((long long)((nLocal6 << 3) * pArg3->n24) + pArg3->n48), pArg2->n24, pArg3->n24, pArg2->n14, (void*)nLocal5, 8);
        }
        return;
    }
    sub_00000001443B1CF0(pArg2, pArg3);
}
