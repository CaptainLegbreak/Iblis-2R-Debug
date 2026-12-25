// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A8D40;
struct Object_1443A8D40_1;
struct Object_1443A8D40_2;
struct Object_1443A8D40_3;
struct Object_1443A8D40_4;
struct Object_1443A8D40_5;
struct Object_1443A8D40_6;
struct Object_1443A8D40_7;
struct Object_1443A8D40_8;
struct Object_1443A8D40_9;
struct Object_1443A8D40_10;
struct Object_1443A8D40_11;
struct Object_1443A8D40_12;
struct Object_1443A8D40
{
    char _unk0x00[0x778];
    void* p778;                         // 0x778
    char _unk0x780[0x424];
    int nBA4;                           // 0xBA4
    char _unk0xBA8[0x48];
    void* pBF0;                         // 0xBF0
    char _unk0xBF8[0x8];
    int nC00;                           // 0xC00
    char _unk0xC04[0xC];
    unsigned char nC10;                 // 0xC10
};
struct Object_1443A8D40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_1443A8D40_2
{
    int _unk0x00[19];
};
struct Object_1443A8D40_3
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
struct Object_1443A8D40_5
{
    long long _unk0x00[2];
};
struct Object_1443A8D40_6
{
    long long _unk0x00[8];
};
struct Object_1443A8D40_9
{
    long long _unk0x00[2];
};
struct Object_1443A8D40_10
{
    long long _unk0x00[2];
};
struct Object_1443A8D40_11
{
    long long _unk0x00[2];
};
struct Object_1443A8D40_4
{
    char _unk0x00[0x400];
    Object_1443A8D40_9 a400[64];
    Object_1443A8D40_10 a800[64];
    Object_1443A8D40_11 aC00[4];
    Object_1443A8D40_5 aC40[4];
    Object_1443A8D40_6 aC80[2];
    unsigned char aD00[1];
};
struct Object_1443A8D40_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1443A8D40_8
{
    long long _unk0x00[2];
};
struct Object_1443A8D40_12
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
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

// 0x00000001443A8D40
void sub_00000001443A8D40(Object_1443A8D40* pArg1, void* pArg2, int nArg3)
{
    Object_1443A8D40_1* pLocal1 = (Object_1443A8D40_1*)pArg1->p778;
    int nLocal2 = pLocal1->n00 >> 4;
    int nLocal3 = pLocal1->n04 >> 4;
    Object_1443A8D40_4* pLocal4 = (Object_1443A8D40_4*)(&pArg1->nC10);
    int nLocal5 = pArg1->nBA4;
    sub_00000001443A82D0(pArg1, pArg2, nArg3);
    int nLocal6 = nLocal3 / 8;
    nLocal6 = nLocal6 ? nLocal6 << 4 : 16;
    Object_1443A8D40_12* pLocal7 = (Object_1443A8D40_12*)((char*)pLocal1->p38 + (pLocal1->n04 >> 5) * 16 * pLocal1->n10);
    Object_1443A8D40_3* pLocal8 = (Object_1443A8D40_3*)((Object_1443A8D40_2*)pArg1->pBF0 + ((pLocal1->n04 >> 5) * (nLocal2 + 1)));
    int nLocal9 = 0;
    for (; nLocal9 < nLocal6 >> 4; ++nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < nLocal2; ++nLocal10)
        {
            int nLocal11 = pLocal8->n00 != 4 && pLocal8->n00 != 9 && pLocal8->n09;
            int nLocal12 = pLocal4->aD00[pLocal8->n00];
            int nLocal13 = pLocal8->n0B;
            int nLocal14 = pLocal8->n02;
            int nLocal15 = ((unsigned char*)((int*)(&pLocal4->aC40[nLocal13]) + nLocal14))[nLocal12];
            if (nLocal15)
            {
                if (!pArg1->nC00)
                {
                    int nLocal16 = ((unsigned char*)(&pLocal4->aC80[nLocal5]))[nLocal15];
                    Object_1443A8D40_7 tLocal17;
                    tLocal17.p00 = &((Object_1443A8D40_8*)pLocal4)[nLocal15];
                    tLocal17.p08 = &pLocal4->a400[nLocal15];
                    void* pLocal18 = &pLocal4->a800[nLocal15];
                    void* pLocal19 = &pLocal4->aC00[nLocal16];
                    if (nLocal10 > 0)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1770)(pLocal7, 0, 0, pLocal1->n10, 0, &tLocal17);
                    }
                    if (!nLocal11)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1780)(pLocal7, 0, 0, pLocal1->n10, 0, &tLocal17);
                    }
                    ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1778)(pLocal7, 0, 0, pLocal1->n10, 0, &tLocal17);
                    if (!nLocal11)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1788)(pLocal7, 0, 0, pLocal1->n10, 0, &tLocal17);
                    }
                }
                else
                {
                    if (nLocal10 > 0)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1750)(pLocal7, pLocal1->n10, &((Object_1443A8D40_8*)pLocal4)[nLocal15]);
                    }
                    if (!nLocal11)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1760)(pLocal7, pLocal1->n10, &pLocal4->a400[nLocal15]);
                    }
                    ((void (*)(void*, int, void*))g_000000014B8A1758)(pLocal7, pLocal1->n10, &((Object_1443A8D40_8*)pLocal4)[nLocal15]);
                    if (!nLocal11)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1768)(pLocal7, pLocal1->n10, &pLocal4->a400[nLocal15]);
                    }
                }
            }
            pLocal7 = (Object_1443A8D40_12*)(&pLocal7->n10);
            pLocal8 = (Object_1443A8D40_3*)(&pLocal8->n4C);
        }
        pLocal7 = (Object_1443A8D40_12*)(&((char*)pLocal7)[pLocal1->n10 * 16 - pLocal1->n00]);
        pLocal8 = (Object_1443A8D40_3*)(&pLocal8->n4C);
    }
}
