// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444FB130;
struct Object_1444FB130_1;
struct Object_1444FB130_2;
struct Object_1444FB130
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    int n368;                           // 0x368
};
struct Object_1444FB130_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1444FB130_2
{
    char _unk0x00[0xD];
};

extern unsigned char num_8x8_blocks_wide_lookup[];   // 0x0000000148A32900
extern unsigned char num_8x8_blocks_high_lookup[];   // 0x0000000148A32910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void count_segs(void*, void*, void*, void*, void*, void*, void*, int, int, int, int);   // 0x00000001444FAF10
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1444FB130_2 subsize_lookup[];   // 0x0000000148A32A68
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001444FB130
void sub_00000001444FB130(Object_1444FB130* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, int nArg9, unsigned char nArg10)
{
    int nLocal2 = pArg1->n368;
    int nLocal1 = ((unsigned char*)num_8x8_blocks_wide_lookup)[nArg10];
    int nLocal3 = nLocal1 / 2;
    if (nArg8 >= pArg1->n35C || nArg9 >= pArg1->n364)
    {
        return;
    }
    int nLocal4 = ((unsigned char*)num_8x8_blocks_wide_lookup)[((Object_1444FB130_1*)((long long*)pArg4)[0])->n00];
    int nLocal5 = ((unsigned char*)num_8x8_blocks_high_lookup)[((Object_1444FB130_1*)((long long*)pArg4)[0])->n00];
    if (nLocal4 == nLocal1 && nLocal5 == nLocal1)
    {
        count_segs(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, nLocal1, nLocal1, nArg8, nArg9);
        return;
    }
    if (nLocal4 == nLocal1 && nLocal5 < nLocal1)
    {
        count_segs(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, nLocal1, nLocal3, nArg8, nArg9);
        count_segs(pArg1, pArg2, pArg3, (void**)pArg4 + (nLocal3 * nLocal2), pArg5, pArg6, pArg7, nLocal1, nLocal3, nArg8 + nLocal3, nArg9);
        return;
    }
    if (nLocal4 < nLocal1 && nLocal5 == nLocal1)
    {
        count_segs(pArg1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, nLocal3, nLocal1, nArg8, nArg9);
        count_segs(pArg1, pArg2, pArg3, (void**)pArg4 + nLocal3, pArg5, pArg6, pArg7, nLocal3, nLocal1, nArg8, nArg9 + nLocal3);
        return;
    }
    unsigned char nLocal6 = ((unsigned char*)(&subsize_lookup[3]))[nArg10];
    nLocal4 < nLocal1 && nLocal5 < nLocal1 || (_wassert(L"bw < bs && bh < bs", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_segmentation.c", 175), 0);
    int nLocal7 = 0;
    for (; nLocal7 < 4; ++nLocal7)
    {
        int nLocal8 = nLocal3 * (nLocal7 & 1);
        int nLocal9 = nLocal3 * (nLocal7 >> 1);
        sub_00000001444FB130(pArg1, pArg2, pArg3, (void**)pArg4 + (nLocal9 * nLocal2 + nLocal8), pArg5, pArg6, pArg7, nArg8 + nLocal9, nArg9 + nLocal8, nLocal6);
    }
}
