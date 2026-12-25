// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CF6C0_1;
struct Object_1444D40A0_1;
struct Object_1444D41C0_1;
struct Object_1444D4B80;
struct Object_1444D4B80_1;
struct Object_1444D4B80_2;
struct Object_1444D4B80
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x45EF];
    int n2D400;                         // 0x2D400
    char _unk0x2D404[0x13C];
    void* p2D540;                       // 0x2D540
    char _unk0x2D548[0x180];
    int n2D6C8;                         // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;               // 0xB1E28
};
struct Object_1444D4B80_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x38];
    int n5C;                            // 0x5C
    char _unk0x60[0xC];
    int n6C;                            // 0x6C
    char _unk0x70[0x4];
    int n74;                            // 0x74
    char _unk0x78[0x70];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    char _unk0xF0[0x84];
    int n174;                           // 0x174
    int n178;                           // 0x178
    char _unk0x17C[0x4];
    long long a180[25];
    void* p248;                         // 0x248
    int n250;                           // 0x250
    char _unk0x254[0x8];
    int n25C;                           // 0x25C
    int n260;                           // 0x260
};
struct Object_1444D4B80_2
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0x41E8];
    unsigned int n4524;                 // 0x4524
};

int abs(int);   // 0x0000000143AAECE0
int vp9_lookahead_depth(void*);   // 0x00000001444CD030
void sub_00000001444CF6C0(Object_1444CF6C0_1*, int);   // 0x00000001444CF6C0
int sub_00000001444D40A0(Object_1444D40A0_1*);   // 0x00000001444D40A0
void sub_00000001444D41C0(Object_1444D41C0_1*, int);   // 0x00000001444D41C0

// 0x00000001444D4B80
void adjust_gf_boost_lag_one_pass_vbr(Object_1444D4B80* pArg1, void* pArg2)
{
    Object_1444D4B80_2* pLocal1 = (Object_1444D4B80_2*)(&pArg1->n28E10);
    Object_1444D4B80_1* pLocal2 = (Object_1444D4B80_1*)(&pArg1->nB1E28);
    int nLocal3 = 0;
    int nLocal4 = 0;
    void* pLocal5 = pArg2;
    int nLocal6 = -1;
    int nLocal7 = -1;
    unsigned int nLocal8 = 0xEA60;
    unsigned int nLocal9 = 0x1D4C0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    double fLocal12 = 1.0;
    int nLocal13 = vp9_lookahead_depth(pArg1->p2D540) - 1;
    int nLocal14 = nLocal13;
    for (; nLocal14 >= 1; --nLocal14)
    {
        int nLocal15 = nLocal13 - nLocal14 + 1;
        void* pLocal16 = (void*)pLocal2->a180[0];
        int nLocal17 = 1;
        for (; nLocal17 < nLocal15; ++nLocal17)
        {
            if ((unsigned long long)pLocal2->a180[nLocal17] > 0)
            {
                pLocal16 = (void*)((unsigned long long)((long long)pLocal16 * 3 + pLocal2->a180[nLocal17]) >> 2);
            }
        }
        if (!nLocal3 && ((unsigned long long)pLocal2->a180[nLocal15] > (unsigned long long)(nLocal8 > (unsigned int)(int)((long long)pLocal16 << 1) ? nLocal8 : (unsigned int)((long long)pLocal16 << 1)) || (unsigned long long)pLocal2->a180[nLocal15] > (unsigned long long)(nLocal8 * 3 >> 2 > (unsigned int)(int)((long long)pLocal16 << 2) ? nLocal8 * 3 >> 2 : (unsigned int)((long long)pLocal16 << 2))))
        {
            nLocal6 = nLocal15;
            nLocal3 = 1;
        }
        if (!nLocal4 && nLocal15 > 1 && nLocal15 < nLocal13 && (unsigned long long)pLocal2->a180[nLocal15 - 1] > (unsigned long long)(nLocal8 >> 2))
        {
            nLocal4 = 1;
            nLocal17 = nLocal15;
            for (; nLocal17 < nLocal13; ++nLocal17)
            {
                if ((unsigned long long)pLocal2->a180[nLocal17] <= 0 || (unsigned long long)pLocal2->a180[nLocal17] >= (unsigned long long)(nLocal8 >> 2) || (unsigned long long)pLocal2->a180[nLocal17] >= (unsigned long long)pLocal2->a180[nLocal15 - 1] >> 1)
                {
                    nLocal4 = 0;
                    nLocal17 = nLocal13;
                }
            }
            if (nLocal4)
            {
                nLocal7 = nLocal15;
            }
        }
        pLocal5 = (char*)pLocal5 + pLocal2->a180[nLocal15];
    }
    if (nLocal13 > 0)
    {
        pLocal5 = (void*)((unsigned long long)pLocal5 / (unsigned long long)(long long)nLocal13);
    }
    if (nLocal6 != -1 && nLocal6 != pLocal2->n250 - 1 && abs(nLocal6 - pLocal2->n250) < 4)
    {
        pLocal2->n250 = -1;
    }
    else
    {
        pLocal2->n250 = nLocal6;
    }
    if (pArg1->n2D6C8 == 1 && pLocal1->n338 && pLocal1->n4524 > 30 && pArg1->n2D400 > 8)
    {
        if (pLocal2->nE8 > 0)
        {
            fLocal12 = (double)pLocal2->nEC / (double)pLocal2->nE8;
        }
        nLocal11 = nLocal6 != -1 || pLocal5 > (void*)((long long)pLocal2->p248 << 1) || pLocal5 > (void*)(unsigned long long)nLocal9;
        nLocal10 = nLocal6 == -1 && (pLocal5 < (void*)((unsigned long long)pLocal2->p248 >> 1) || pLocal5 < (void*)(unsigned long long)nLocal8);
        if (nLocal10)
        {
            pLocal2->n20 = 0x7D0;
            pLocal2->n6C = pLocal2->n6C * 3 >> 1 > 15 ? 15 : pLocal2->n6C * 3 >> 1;
        }
        else
        {
            if (nLocal11)
            {
                pLocal2->n20 = 1000;
                pLocal2->n6C = fLocal12 > 3.0 ? (pLocal2->n6C >> 1 < 10 ? 10 : pLocal2->n6C >> 1) : (pLocal2->n6C >> 1 < 6 ? 6 : pLocal2->n6C >> 1);
            }
        }
        int nLocal18 = pLocal2->n74;
        if (pLocal2->n250 > 0 && nLocal18 > pLocal2->n250)
        {
            nLocal18 = pLocal2->n250;
        }
        if (nLocal7 > 3 && nLocal18 > nLocal7)
        {
            nLocal18 = nLocal7;
        }
        sub_00000001444D41C0((Object_1444D41C0_1*)pArg1, nLocal18);
        pLocal2->n5C = pLocal2->n6C;
        pLocal2->n174 = 150;
        pLocal2->n178 = 100;
        if (1.5 > fLocal12 && !nLocal11)
        {
            pLocal2->n174 = 120;
            pLocal2->n178 = 90;
        }
        if (nLocal10 && pLocal2->n25C > 80)
        {
            pLocal2->n260 = 15;
        }
        else
        {
            if (nLocal11 || pLocal2->n25C < 30)
            {
                pLocal2->n260 = 5;
                pLocal2->n20 = 500;
            }
        }
        int nLocal19 = sub_00000001444D40A0((Object_1444D40A0_1*)pArg1);
        sub_00000001444CF6C0((Object_1444CF6C0_1*)pArg1, nLocal19);
    }
    pLocal2->p248 = pLocal5;
}
