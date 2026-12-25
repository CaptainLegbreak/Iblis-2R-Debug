// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A9AF0;
struct Object_1443A9AF0_1;
struct Object_1443A9AF0_2;
struct Object_1443A9AF0_3;
struct Object_1443A9AF0_4;
struct Object_1443A9AF0_5;
struct Object_1443A9AF0_6;
struct Object_1443A9AF0_7;
struct Object_1443A9AF0_8;
struct Object_1443A9AF0
{
    char _unk0x00[0xBB8];
    int nBB8;                           // 0xBB8
    char _unk0xBBC[0x54];
    unsigned char nC10;                 // 0xC10
};
struct Object_1443A9AF0_1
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
struct Object_1443A9AF0_3
{
    long long _unk0x00[2];
};
struct Object_1443A9AF0_5
{
    long long _unk0x00[2];
};
struct Object_1443A9AF0_2
{
    char _unk0x00[0x400];
    Object_1443A9AF0_5 a400[132];
    Object_1443A9AF0_3 aC40[12];
    unsigned char aD00[1];
};
struct Object_1443A9AF0_4
{
    long long _unk0x00[2];
};
struct Object_1443A9AF0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1443A9AF0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1443A9AF0_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014B8A1750;   // 0x000000014B8A1750
extern void* g_000000014B8A1758;   // 0x000000014B8A1758
extern void* g_000000014B8A1760;   // 0x000000014B8A1760
extern void* g_000000014B8A1768;   // 0x000000014B8A1768

// 0x00000001443A9AF0
void sub_00000001443A9AF0(Object_1443A9AF0* pArg1, Object_1443A9AF0_1* pArg2, int nArg3, int nArg4, void*, Object_1443A9AF0_6* pArg6, Object_1443A9AF0_7* pArg7, Object_1443A9AF0_8* pArg8)
{
    Object_1443A9AF0_2* pLocal1 = (Object_1443A9AF0_2*)(&pArg1->nC10);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nBB8; ++nLocal2)
    {
        int nLocal3 = pArg2->n00 != 4 && pArg2->n00 != 9 && pArg2->n09;
        int nLocal4 = pLocal1->aD00[pArg2->n00];
        int nLocal5 = pArg2->n0B;
        int nLocal6 = pArg2->n02;
        int nLocal7 = ((unsigned char*)((int*)(&pLocal1->aC40[nLocal5]) + nLocal6))[nLocal4];
        if (nLocal7)
        {
            if (nLocal2 > 0)
            {
                ((void (*)(void*, int, void*))g_000000014B8A1750)(pArg6, nArg4, &((Object_1443A9AF0_4*)pLocal1)[nLocal7]);
            }
            if (!nLocal3)
            {
                ((void (*)(void*, int, void*))g_000000014B8A1760)(pArg6, nArg4, &pLocal1->a400[nLocal7]);
            }
            if (nArg3 > 0)
            {
                ((void (*)(void*, int, void*))g_000000014B8A1758)(pArg6, nArg4, &((Object_1443A9AF0_4*)pLocal1)[nLocal7]);
            }
            if (!nLocal3)
            {
                ((void (*)(void*, int, void*))g_000000014B8A1768)(pArg6, nArg4, &pLocal1->a400[nLocal7]);
            }
        }
        pArg6 = (Object_1443A9AF0_6*)(&pArg6->n10);
        pArg7 = (Object_1443A9AF0_7*)(&pArg7->n08);
        pArg8 = (Object_1443A9AF0_8*)(&pArg8->n08);
        pArg2 = (Object_1443A9AF0_1*)(&pArg2->n4C);
    }
}
