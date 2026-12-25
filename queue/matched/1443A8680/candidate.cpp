// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A8680;
struct Object_1443A8680_1;
struct Object_1443A8680_2;
struct Object_1443A8680_3;
struct Object_1443A8680_4;
struct Object_1443A8680_5;
struct Object_1443A8680_6;
struct Object_1443A8680_7;
struct Object_1443A8680_8;
struct Object_1443A8680_9;
struct Object_1443A8680_10;
struct Object_1443A8680_11;
struct Object_1443A8680_12;
struct Object_1443A8680_13;
struct Object_1443A8680
{
    char _unk0x00[0x778];
    void* p778;                         // 0x778
    char _unk0x780[0x434];
    int nBB4;                           // 0xBB4
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x34];
    void* pBF0;                         // 0xBF0
    char _unk0xBF8[0x8];
    int nC00;                           // 0xC00
    char _unk0xC04[0xC];
    unsigned char nC10;                 // 0xC10
    char _unk0xC11[0xD0F];
    int n1920;                          // 0x1920
};
struct Object_1443A8680_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1443A8680_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x6];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x1];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x40];
    unsigned char n4C;                  // 0x4C
};
struct Object_1443A8680_4
{
    long long _unk0x00[2];
};
struct Object_1443A8680_5
{
    long long _unk0x00[8];
};
struct Object_1443A8680_8
{
    long long _unk0x00[2];
};
struct Object_1443A8680_9
{
    long long _unk0x00[2];
};
struct Object_1443A8680_10
{
    long long _unk0x00[2];
};
struct Object_1443A8680_3
{
    char _unk0x00[0x400];
    Object_1443A8680_8 a400[64];
    Object_1443A8680_9 a800[64];
    Object_1443A8680_10 aC00[4];
    Object_1443A8680_4 aC40[4];
    Object_1443A8680_5 aC80[2];
    unsigned char aD00[1];
};
struct Object_1443A8680_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1443A8680_7
{
    long long _unk0x00[2];
};
struct Object_1443A8680_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1443A8680_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443A8680_13
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014B8A1750;   // 0x000000014B8A1750
extern void* g_000000014B8A1758;   // 0x000000014B8A1758
extern void* g_000000014B8A1760;   // 0x000000014B8A1760
extern void* g_000000014B8A1768;   // 0x000000014B8A1768
extern void* g_000000014B8A1770;   // 0x000000014B8A1770
extern void* g_000000014B8A1778;   // 0x000000014B8A1778
extern void* g_000000014B8A1780;   // 0x000000014B8A1780
extern void* g_000000014B8A1788;   // 0x000000014B8A1788
void sub_00000001443A82D0(void*, void*, int);   // 0x00000001443A82D0

// 0x00000001443A8680
void sub_00000001443A8680(Object_1443A8680* pArg1, void* pArg2, int nArg3)
{
    Object_1443A8680_1* pLocal1 = (Object_1443A8680_1*)pArg1->p778;
    Object_1443A8680_3* pLocal2 = (Object_1443A8680_3*)(&pArg1->nC10);
    int nLocal3 = pArg1->nBB4;
    int nLocal4 = pArg1->nBB8;
    Object_1443A8680_2* pLocal5 = (Object_1443A8680_2*)pArg1->pBF0;
    int nLocal6 = pLocal1->n10;
    int nLocal7 = pLocal1->n24;
    sub_00000001443A82D0(pArg1, pArg2, pArg1->n1920);
    Object_1443A8680_11* pLocal8 = (Object_1443A8680_11*)pLocal1->p38;
    Object_1443A8680_12* pLocal9 = (Object_1443A8680_12*)pLocal1->p40;
    Object_1443A8680_13* pLocal10 = (Object_1443A8680_13*)pLocal1->p48;
    int nLocal11;
    int nLocal12;
    int nLocal17;
    if (!pArg1->nC00)
    {
        nLocal11 = 0;
        for (; nLocal11 < nLocal3; ++nLocal11)
        {
            nLocal12 = 0;
            for (; nLocal12 < nLocal4; ++nLocal12)
            {
                int nLocal13 = pLocal5->n00 != 4 && pLocal5->n00 != 9 && pLocal5->n09;
                int nLocal14 = pLocal2->aD00[(unsigned int)pLocal5->n00];
                int nLocal15 = pLocal5->n0B;
                int nLocal16 = pLocal5->n02;
                nLocal17 = ((unsigned char*)((int*)(&pLocal2->aC40[nLocal15]) + nLocal16))[nLocal14];
                if (nLocal17)
                {
                    int nLocal18 = ((unsigned char*)(&pLocal2->aC80[nArg3]))[nLocal17];
                    Object_1443A8680_6 tLocal19;
                    tLocal19.p00 = &((Object_1443A8680_7*)pLocal2)[nLocal17];
                    tLocal19.p08 = &pLocal2->a400[nLocal17];
                    void* pLocal20 = &pLocal2->a800[nLocal17];
                    void* pLocal21 = &pLocal2->aC00[nLocal18];
                    if (nLocal12 > 0)
                    {
                        ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1770)(pLocal8, pLocal9, pLocal10, nLocal6, nLocal7, &tLocal19);
                    }
                    if (!nLocal13)
                    {
                        ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1780)(pLocal8, pLocal9, pLocal10, nLocal6, nLocal7, &tLocal19);
                    }
                    if (nLocal11 > 0)
                    {
                        ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1778)(pLocal8, pLocal9, pLocal10, nLocal6, nLocal7, &tLocal19);
                    }
                    if (!nLocal13)
                    {
                        ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1788)(pLocal8, pLocal9, pLocal10, nLocal6, nLocal7, &tLocal19);
                    }
                }
                pLocal8 = (Object_1443A8680_11*)(&pLocal8->n10);
                pLocal9 = (Object_1443A8680_12*)(&pLocal9->n08);
                pLocal10 = (Object_1443A8680_13*)(&pLocal10->n08);
                pLocal5 = (Object_1443A8680_2*)(&pLocal5->n4C);
            }
            pLocal8 = (Object_1443A8680_11*)(&((char*)pLocal8)[nLocal6 * 16 - pLocal1->n00]);
            pLocal9 = (Object_1443A8680_12*)(&((char*)pLocal9)[(nLocal7 << 3) - pLocal1->n14]);
            pLocal10 = (Object_1443A8680_13*)(&((char*)pLocal10)[(nLocal7 << 3) - pLocal1->n14]);
            pLocal5 = (Object_1443A8680_2*)(&pLocal5->n4C);
        }
        return;
    }
    nLocal11 = 0;
    for (; nLocal11 < nLocal3; ++nLocal11)
    {
        nLocal12 = 0;
        for (; nLocal12 < nLocal4; ++nLocal12)
        {
            int nLocal22 = pLocal5->n00 != 4 && pLocal5->n00 != 9 && pLocal5->n09;
            int nLocal23 = pLocal2->aD00[(unsigned int)pLocal5->n00];
            int nLocal24 = pLocal5->n0B;
            int nLocal25 = pLocal5->n02;
            nLocal17 = ((unsigned char*)((int*)(&pLocal2->aC40[nLocal24]) + nLocal25))[nLocal23];
            if (nLocal17)
            {
                void* pLocal26 = &((Object_1443A8680_7*)pLocal2)[nLocal17];
                void* pLocal27 = &pLocal2->a400[nLocal17];
                if (nLocal12 > 0)
                {
                    ((void (*)(void*, int, void*))g_000000014B8A1750)(pLocal8, nLocal6, pLocal26);
                }
                if (!nLocal22)
                {
                    ((void (*)(void*, int, void*))g_000000014B8A1760)(pLocal8, nLocal6, pLocal27);
                }
                if (nLocal11 > 0)
                {
                    ((void (*)(void*, int, void*))g_000000014B8A1758)(pLocal8, nLocal6, pLocal26);
                }
                if (!nLocal22)
                {
                    ((void (*)(void*, int, void*))g_000000014B8A1768)(pLocal8, nLocal6, pLocal27);
                }
            }
            pLocal8 = (Object_1443A8680_11*)(&pLocal8->n10);
            pLocal9 = (Object_1443A8680_12*)(&pLocal9->n08);
            pLocal10 = (Object_1443A8680_13*)(&pLocal10->n08);
            pLocal5 = (Object_1443A8680_2*)(&pLocal5->n4C);
        }
        pLocal8 = (Object_1443A8680_11*)(&((char*)pLocal8)[nLocal6 * 16 - pLocal1->n00]);
        pLocal9 = (Object_1443A8680_12*)(&((char*)pLocal9)[(nLocal7 << 3) - pLocal1->n14]);
        pLocal10 = (Object_1443A8680_13*)(&((char*)pLocal10)[(nLocal7 << 3) - pLocal1->n14]);
        pLocal5 = (Object_1443A8680_2*)(&pLocal5->n4C);
    }
}
