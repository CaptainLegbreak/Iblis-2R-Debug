// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A9210;
struct Object_1443A9210_1;
struct Object_1443A9210_2;
struct Object_1443A9210_3;
struct Object_1443A9210_4;
struct Object_1443A9210_5;
struct Object_1443A9210_6;
struct Object_1443A9210_7;
struct Object_1443A9210_8;
struct Object_1443A9210_9;
struct Object_1443A9210_10;
struct Object_1443A9210_11;
struct Object_1443A9210
{
    char _unk0x00[0x778];
    void* p778;                         // 0x778
    char _unk0x780[0x424];
    int nBA4;                           // 0xBA4
    char _unk0xBA8[0xC];
    int nBB4;                           // 0xBB4
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x34];
    void* pBF0;                         // 0xBF0
    char _unk0xBF8[0x8];
    int nC00;                           // 0xC00
    char _unk0xC04[0xC];
    unsigned char nC10;                 // 0xC10
};
struct Object_1443A9210_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_1443A9210_2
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
struct Object_1443A9210_4
{
    long long _unk0x00[2];
};
struct Object_1443A9210_5
{
    long long _unk0x00[8];
};
struct Object_1443A9210_8
{
    long long _unk0x00[2];
};
struct Object_1443A9210_9
{
    long long _unk0x00[2];
};
struct Object_1443A9210_10
{
    long long _unk0x00[2];
};
struct Object_1443A9210_3
{
    char _unk0x00[0x400];
    Object_1443A9210_8 a400[64];
    Object_1443A9210_9 a800[64];
    Object_1443A9210_10 aC00[4];
    Object_1443A9210_4 aC40[4];
    Object_1443A9210_5 aC80[2];
    unsigned char aD00[1];
};
struct Object_1443A9210_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1443A9210_7
{
    long long _unk0x00[2];
};
struct Object_1443A9210_11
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

// 0x00000001443A9210
void sub_00000001443A9210(Object_1443A9210* pArg1, void* pArg2, int nArg3)
{
    Object_1443A9210_1* pLocal1 = (Object_1443A9210_1*)pArg1->p778;
    Object_1443A9210_3* pLocal2 = (Object_1443A9210_3*)(&pArg1->nC10);
    int nLocal3 = pArg1->nBA4;
    Object_1443A9210_2* pLocal4 = (Object_1443A9210_2*)pArg1->pBF0;
    sub_00000001443A82D0(pArg1, pArg2, nArg3);
    Object_1443A9210_11* pLocal5 = (Object_1443A9210_11*)pLocal1->p38;
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->nBB4; ++nLocal6)
    {
        int nLocal7 = 0;
        for (; nLocal7 < pArg1->nBB8; ++nLocal7)
        {
            int nLocal8 = pLocal4->n00 != 4 && pLocal4->n00 != 9 && pLocal4->n09;
            int nLocal9 = pLocal2->aD00[pLocal4->n00];
            int nLocal10 = pLocal4->n0B;
            int nLocal11 = pLocal4->n02;
            int nLocal12 = ((unsigned char*)((int*)(&pLocal2->aC40[nLocal10]) + nLocal11))[nLocal9];
            if (nLocal12)
            {
                if (!pArg1->nC00)
                {
                    int nLocal13 = ((unsigned char*)(&pLocal2->aC80[nLocal3]))[nLocal12];
                    Object_1443A9210_6 tLocal14;
                    tLocal14.p00 = &((Object_1443A9210_7*)pLocal2)[nLocal12];
                    tLocal14.p08 = &pLocal2->a400[nLocal12];
                    void* pLocal15 = &pLocal2->a800[nLocal12];
                    void* pLocal16 = &pLocal2->aC00[nLocal13];
                    if (nLocal7 > 0)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1770)(pLocal5, 0, 0, pLocal1->n10, 0, &tLocal14);
                    }
                    if (!nLocal8)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1780)(pLocal5, 0, 0, pLocal1->n10, 0, &tLocal14);
                    }
                    if (nLocal6 > 0)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1778)(pLocal5, 0, 0, pLocal1->n10, 0, &tLocal14);
                    }
                    if (!nLocal8)
                    {
                        ((void (*)(void*, int, int, int, int, void*))g_000000014B8A1788)(pLocal5, 0, 0, pLocal1->n10, 0, &tLocal14);
                    }
                }
                else
                {
                    if (nLocal7 > 0)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1750)(pLocal5, pLocal1->n10, &((Object_1443A9210_7*)pLocal2)[nLocal12]);
                    }
                    if (!nLocal8)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1760)(pLocal5, pLocal1->n10, &pLocal2->a400[nLocal12]);
                    }
                    if (nLocal6 > 0)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1758)(pLocal5, pLocal1->n10, &((Object_1443A9210_7*)pLocal2)[nLocal12]);
                    }
                    if (!nLocal8)
                    {
                        ((void (*)(void*, int, void*))g_000000014B8A1768)(pLocal5, pLocal1->n10, &pLocal2->a400[nLocal12]);
                    }
                }
            }
            pLocal5 = (Object_1443A9210_11*)(&pLocal5->n10);
            pLocal4 = (Object_1443A9210_2*)(&pLocal4->n4C);
        }
        pLocal5 = (Object_1443A9210_11*)(&((char*)pLocal5)[pLocal1->n10 * 16 - pLocal1->n00]);
        pLocal4 = (Object_1443A9210_2*)(&pLocal4->n4C);
    }
}
