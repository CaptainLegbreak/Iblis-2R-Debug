// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1443DC450)(void*, int, void*, int, void*);
struct Object_1442E1BC0;
struct Object_1443DC450;
struct Object_1443DC450_1;
struct Object_1443DC450_2;
struct Object_1443DC450_3;
struct Object_1443DC450_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xBC];
};
struct Object_1443DC450_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
};
struct Object_1443DC450_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x24C3];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0xE8];
    Object_1443DC450_2* p1CD50;             // 0x1CD50
    char _unk0x1CD58[0x4388];
    double d210E0;                          // 0x210E0
    char _unk0x210E8[0x2994];
    int n23A7C;                             // 0x23A7C
    char _unk0x23A80[0x158];
    unsigned char* p23BD8;                  // 0x23BD8
    char _unk0x23BE0[0x1DB8];
    unsigned char n25998;                   // 0x25998
    char _unk0x25999[0x307];
    long long n25CA0;                       // 0x25CA0
    char _unk0x25CA8[0x5C];
    int n25D04;                             // 0x25D04
    int n25D08;                             // 0x25D08
    int n25D0C;                             // 0x25D0C
    int n25D10;                             // 0x25D10
    int n25D14;                             // 0x25D14
    int n25D18;                             // 0x25D18
    int n25D1C;                             // 0x25D1C
    int n25D20;                             // 0x25D20
    char _unk0x25D24[0x2C];
    Object_1443DC450_3 at25D50[1];          // 0x25D50
};
struct Object_1443DC450
{
    char _unk0x00[0x760];
    int n760;                               // 0x760
    int n764;                               // 0x764
    char _unk0x768[0x44C];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    char _unk0xBBC[0x14];
    int nBD0;                               // 0xBD0
};

extern char g_0000000148A38440[];   // 0x0000000148A38440
extern Fn_1443DC450 g_000000014B8A1250;   // 0x000000014B8A1250
void sub_00000001442E1BC0(Object_1442E1BC0*, int);   // 0x00000001442E1BC0

// 0x00000001443DC450
void sub_00000001443DC450(Object_1443DC450_1* pArg1)
{
    Object_1443DC450* pLocal1 = (Object_1443DC450*)(&pArg1->n1A7A0);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 2;
    int nLocal5 = (unsigned int)12 / pArg1->n1CC64;
    int nLocal6 = 20;
    int nLocal7 = 25.0 > pArg1->d210E0 ? 80 : 100;
    int nLocal8 = pLocal1->nBB4 * pLocal1->nBB8;
    int nLocal9 = pArg1->p1CD50->n10;
    long long nLocal10 = pArg1->p1CD50->n38;
    long long nLocal11 = pArg1->n25CA0;
    int nLocal12 = pArg1->n23A7C;
    if (pArg1->n1CC64 > 1)
    {
        Object_1443DC450_3* pLocal13 = &pArg1->at25D50[(unsigned long long)(pArg1->n1CC64 - 1)];
        nLocal12 = pLocal13->n08;
    }
    for (int nLocal14 = 0; nLocal14 < pLocal1->n764; nLocal14 += nLocal4 * 16)
    {
        int nLocal15 = (nLocal14 >> 4) * pLocal1->nBB8;
        for (int nLocal16 = 0; nLocal16 < pLocal1->n760; nLocal16 += nLocal4 * 16)
        {
            int nLocal17;
            int nLocal18;
            unsigned int nLocal19;
            if (pArg1->p23BD8[nLocal18 = nLocal15 + (nLocal16 >> 4)] >= nLocal5 && nLocal19 - (nLocal17 = g_000000014B8A1250((void*)(nLocal10 + (long long)nLocal16), nLocal9, (void*)(nLocal11 + (long long)nLocal16), nLocal9, &nLocal19)) < 128)
            {
                int nLocal20;
                unsigned int nLocal21 = g_000000014B8A1250((void*)(nLocal10 + (long long)nLocal16), nLocal9, g_0000000148A38440, 0, &nLocal20);
                if (nLocal21 > 0)
                    nLocal2 = nLocal2 + nLocal19 / nLocal21;
                ++nLocal3;
            }
        }
        nLocal10 += (long long)(nLocal4 * 16 * nLocal9);
        nLocal11 += (long long)(nLocal4 * 16 * nLocal9);
    }
    nLocal2 = nLocal2 * nLocal7 / 100;
    if (nLocal2 > 0 && nLocal3 > nLocal8 >> 4)
    {
        nLocal2 = (nLocal2 << 8) / nLocal3;
        if (pArg1->n25D10 == 0)
        {
            pArg1->n25D0C = nLocal2;
            pArg1->n25D14 = pLocal1->nBD0;
        }
        else
        {
            pArg1->n25D0C = nLocal2 + pArg1->n25D0C * 3 >> 2;
            pArg1->n25D14 = pLocal1->nBD0 + pArg1->n25D14 * 3 >> 2;
        }
        ++pArg1->n25D10;
    }
    if (pArg1->n25D10 == nLocal6)
    {
        if (pArg1->n25D04 == 2 && pArg1->n25D0C > pArg1->n25D08 && pArg1->n25D14 < pArg1->n25D18 && nLocal12 > pArg1->n25D20)
            sub_00000001442E1BC0((Object_1442E1BC0*)(&pArg1->n25998), 3);
        else if (pArg1->n25D04 == 3 && pArg1->n25D0C < pArg1->n25D08 || pArg1->n25D04 == 3 && (pArg1->n25D14 > pArg1->n25D1C || nLocal12 < pArg1->n25D20))
            sub_00000001442E1BC0((Object_1442E1BC0*)(&pArg1->n25998), 2);
        pArg1->n25D0C = 0;
        pArg1->n25D14 = 0;
        pArg1->n25D10 = 0;
    }
}
