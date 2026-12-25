// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A97C0;
struct Object_1443A97C0_1;
struct Object_1443A97C0_2;
struct Object_1443A97C0_3;
struct Object_1443A97C0_4;
struct Object_1443A97C0_5;
struct Object_1443A97C0_6;
struct Object_1443A97C0_7;
struct Object_1443A97C0_8;
struct Object_1443A97C0_9;
struct Object_1443A97C0_10;
struct Object_1443A97C0_11;
struct Object_1443A97C0_12;
struct Object_1443A97C0
{
    char _unk0x00[0xBA4];
    int nBA4;                           // 0xBA4
    char _unk0xBA8[0x10];
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x54];
    unsigned char nC10;                 // 0xC10
};
struct Object_1443A97C0_1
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
struct Object_1443A97C0_3
{
    long long _unk0x00[2];
};
struct Object_1443A97C0_4
{
    long long _unk0x00[8];
};
struct Object_1443A97C0_7
{
    long long _unk0x00[2];
};
struct Object_1443A97C0_8
{
    long long _unk0x00[2];
};
struct Object_1443A97C0_9
{
    long long _unk0x00[2];
};
struct Object_1443A97C0_2
{
    char _unk0x00[0x400];
    Object_1443A97C0_7 a400[64];
    Object_1443A97C0_8 a800[64];
    Object_1443A97C0_9 aC00[4];
    Object_1443A97C0_3 aC40[4];
    Object_1443A97C0_4 aC80[2];
    unsigned char aD00[1];
};
struct Object_1443A97C0_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1443A97C0_6
{
    long long _unk0x00[2];
};
struct Object_1443A97C0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1443A97C0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443A97C0_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014B8A1770;   // 0x000000014B8A1770
extern void* g_000000014B8A1778;   // 0x000000014B8A1778
extern void* g_000000014B8A1780;   // 0x000000014B8A1780
extern void* g_000000014B8A1788;   // 0x000000014B8A1788

// 0x00000001443A97C0
void sub_00000001443A97C0(Object_1443A97C0* pArg1, Object_1443A97C0_1* pArg2, int nArg3, int nArg4, int nArg5, Object_1443A97C0_10* pArg6, Object_1443A97C0_11* pArg7, Object_1443A97C0_12* pArg8)
{
    Object_1443A97C0_2* pLocal1 = (Object_1443A97C0_2*)(&pArg1->nC10);
    int nLocal2 = pArg1->nBA4;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->nBB8; ++nLocal3)
    {
        int nLocal4 = pArg2->n00 != 4 && pArg2->n00 != 9 && pArg2->n09;
        int nLocal5 = pLocal1->aD00[pArg2->n00];
        int nLocal6 = pArg2->n0B;
        int nLocal7 = pArg2->n02;
        int nLocal8 = ((unsigned char*)((int*)(&pLocal1->aC40[nLocal6]) + nLocal7))[nLocal5];
        if (nLocal8)
        {
            int nLocal9 = ((unsigned char*)(&pLocal1->aC80[nLocal2]))[nLocal8];
            Object_1443A97C0_5 tLocal10;
            tLocal10.p00 = &((Object_1443A97C0_6*)pLocal1)[nLocal8];
            tLocal10.p08 = &pLocal1->a400[nLocal8];
            void* pLocal11 = &pLocal1->a800[nLocal8];
            void* pLocal12 = &pLocal1->aC00[nLocal9];
            if (nLocal3 > 0)
            {
                ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1770)(pArg6, pArg7, pArg8, nArg4, nArg5, &tLocal10);
            }
            if (!nLocal4)
            {
                ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1780)(pArg6, pArg7, pArg8, nArg4, nArg5, &tLocal10);
            }
            if (nArg3 > 0)
            {
                ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1778)(pArg6, pArg7, pArg8, nArg4, nArg5, &tLocal10);
            }
            if (!nLocal4)
            {
                ((void (*)(void*, void*, void*, int, int, void*))g_000000014B8A1788)(pArg6, pArg7, pArg8, nArg4, nArg5, &tLocal10);
            }
        }
        pArg6 = (Object_1443A97C0_10*)(&pArg6->n10);
        pArg7 = (Object_1443A97C0_11*)(&pArg7->n08);
        pArg8 = (Object_1443A97C0_12*)(&pArg8->n08);
        pArg2 = (Object_1443A97C0_1*)(&pArg2->n4C);
    }
}
