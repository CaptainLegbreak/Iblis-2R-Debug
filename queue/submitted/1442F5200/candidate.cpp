// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1442F5200)(void*, int, void*, int);
struct Object_1442F5200;
struct Object_1442F5200_1;
struct Object_1442F5200_2;
struct Object_1442F5200_3;
struct Object_1442F5200_4;
struct Object_1442F5200_4
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1442F5200_3
{
    char _unk0x00[0x4C];
};
struct Object_1442F5200_2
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
struct Object_1442F5200_1
{
    char _unk0x00[0x778];
    Object_1442F5200* p778;                 // 0x778
    char _unk0x780[0x2F0];
    unsigned char nA70;                     // 0xA70
    char _unk0xA71[0x133];
    int nBA4;                               // 0xBA4
    char _unk0xBA8[0xC];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x14];
    int nBD0;                               // 0xBD0
    char _unk0xBD4[0x24];
    Object_1442F5200_3* pBF8;               // 0xBF8
    char _unk0xC00[0x1638];
    int n2238;                              // 0x2238
};
struct Object_1442F5200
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

extern Fn_1442F5200 g_000000014B8A17F0;   // 0x000000014B8A17F0
extern Fn_1442F5200 g_000000014B8A1800;   // 0x000000014B8A1800
void sub_00000001442F5E10(int, int, int, void*, void*, void*, int, int, void*, void*, void*, int, int);   // 0x00000001442F5E10
int sub_00000001442F6440(void*, void*);   // 0x00000001442F6440

// 0x00000001442F5200
void sub_00000001442F5200(Object_1442F5200_1* pArg1)
{
    Object_1442F5200* pLocal1 = pArg1->p778;
    Object_1442F5200_2* pLocal2 = (Object_1442F5200_2*)(&pArg1->nA70);
    int nLocal3 = pArg1->nBA4;
    Object_1442F5200_3* pLocal4 = pArg1->pBF8;
    int nLocal5 = pArg1->nBD0;
    int nLocal6 = pArg1->n2238;
    long long nLocal7 = pLocal1->n38;
    long long nLocal8 = pLocal1->n40;
    long long nLocal9 = pLocal1->n48;
    long long nLocal10 = pLocal2->n38;
    long long nLocal11 = pLocal2->n40;
    long long nLocal12 = pLocal2->n48;
    for (int nLocal13 = 0; nLocal13 < pArg1->nBB4; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 < pArg1->nBB8; ++nLocal14)
        {
            Object_1442F5200_4 tLocal15;
            int nLocal16;
            if (nLocal3 == 1)
                nLocal16 = sub_00000001442F6440(pLocal4, &tLocal15);
            else
                nLocal16 = nLocal3 == 0 ? 4 : 0;
            if (nLocal16 != 0)
            {
                if (nLocal16 < 4)
                {
                    for (int nLocal17 = 0; nLocal17 < 2; ++nLocal17)
                    {
                        for (int nLocal18 = 0; nLocal18 < 2; ++nLocal18)
                        {
                            if (tLocal15.an00[nLocal18 + nLocal17 * 2] != 0)
                                sub_00000001442F5E10(8, nLocal5, nLocal6, (void*)(nLocal7 + (long long)(nLocal17 * pLocal1->n10 + nLocal18 << 3)), (void*)(nLocal8 + (long long)(nLocal17 * pLocal1->n24 + nLocal18 << 2)), (void*)(nLocal9 + (long long)(nLocal17 * pLocal1->n24 + nLocal18 << 2)), pLocal1->n10, pLocal1->n24, (void*)(nLocal10 + (long long)(nLocal17 * pLocal2->n10 + nLocal18 << 3)), (void*)(nLocal11 + (long long)(nLocal17 * pLocal2->n24 + nLocal18 << 2)), (void*)(nLocal12 + (long long)(nLocal17 * pLocal2->n24 + nLocal18 << 2)), pLocal2->n10, pLocal2->n24);
                            else
                            {
                                long long nLocal19 = nLocal8 + (long long)(nLocal17 * pLocal1->n24 + nLocal18 << 2);
                                long long nLocal20 = nLocal11 + (long long)(nLocal17 * pLocal2->n24 + nLocal18 << 2);
                                long long nLocal21 = nLocal9 + (long long)(nLocal17 * pLocal1->n24 + nLocal18 << 2);
                                long long nLocal22 = nLocal12 + (long long)(nLocal17 * pLocal2->n24 + nLocal18 << 2);
                                g_000000014B8A17F0((void*)(nLocal7 + (long long)(nLocal17 * pLocal1->n10 + nLocal18 << 3)), pLocal1->n10, (void*)(nLocal10 + (long long)(nLocal17 * pLocal2->n10 + nLocal18 << 3)), pLocal2->n10);
                                for (int nLocal23 = 0; nLocal23 < 4; ++nLocal23, nLocal19 += (long long)pLocal1->n24, nLocal20 += (long long)pLocal2->n24, nLocal21 += (long long)pLocal1->n24, nLocal22 += (long long)pLocal2->n24)
                                {
                                    memcpy((void*)nLocal20, (const void*)nLocal19, 4);
                                    memcpy((void*)nLocal22, (const void*)nLocal21, 4);
                                }
                            }
                        }
                    }
                }
                else
                    sub_00000001442F5E10(16, nLocal5, nLocal6, (void*)nLocal7, (void*)nLocal8, (void*)nLocal9, pLocal1->n10, pLocal1->n24, (void*)nLocal10, (void*)nLocal11, (void*)nLocal12, pLocal2->n10, pLocal2->n24);
            }
            else
            {
                g_000000014B8A1800((void*)nLocal7, pLocal1->n10, (void*)nLocal10, pLocal2->n10);
                g_000000014B8A17F0((void*)nLocal8, pLocal1->n24, (void*)nLocal11, pLocal2->n24);
                g_000000014B8A17F0((void*)nLocal9, pLocal1->n24, (void*)nLocal12, pLocal2->n24);
            }
            nLocal7 += 16;
            nLocal8 += 8;
            nLocal9 += 8;
            nLocal10 += 16;
            nLocal11 += 8;
            nLocal12 += 8;
            ++pLocal4;
        }
        nLocal7 += (long long)(pLocal1->n10 * 16 - pArg1->nBB8 * 16);
        nLocal8 += (long long)((pLocal1->n24 << 3) - (pArg1->nBB8 << 3));
        nLocal9 += (long long)((pLocal1->n24 << 3) - (pArg1->nBB8 << 3));
        nLocal10 += (long long)(pLocal2->n10 * 16 - pArg1->nBB8 * 16);
        nLocal11 += (long long)((pLocal2->n24 << 3) - (pArg1->nBB8 << 3));
        nLocal12 += (long long)((pLocal2->n24 << 3) - (pArg1->nBB8 << 3));
        ++pLocal4;
    }
}
