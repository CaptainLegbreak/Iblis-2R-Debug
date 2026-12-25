// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E1B10;
struct Object_1442E1BC0;
struct Object_1442E17C0;
struct Object_1442E17C0_1;
struct Object_1442E17C0
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x57];
    void* p298;                         // 0x298
    char _unk0x2A0[0x8];
    int n2A8;                           // 0x2A8
    char _unk0x2AC[0x20];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x57];
    void* p328;                         // 0x328
    char _unk0x330[0x8];
    int n338;                           // 0x338
    char _unk0x33C[0x24];
    void* p360;                         // 0x360
    int n368;                           // 0x368
    char _unk0x36C[0x4];
    int n370;                           // 0x370
    int n374;                           // 0x374
    int n378;                           // 0x378
    int n37C;                           // 0x37C
    int n380;                           // 0x380
    int n384;                           // 0x384
    int n388;                           // 0x388
};
struct Object_1442E17C0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x20];
    int n8C;                            // 0x8C
};

extern "C" void* memset(void*, int, unsigned long long);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void sub_00000001442E1B10(Object_1442E1B10*);   // 0x00000001442E1B10
void sub_00000001442E1BC0(Object_1442E1BC0*, int);   // 0x00000001442E1BC0
int sub_00000001443A7350(void*, int, int, int);   // 0x00000001443A7350

// 0x00000001442E17C0
int sub_00000001442E17C0(Object_1442E17C0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    pArg1 || (_wassert(L"denoiser", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp8\\encoder\\denoising.c", 393), 0);
    pArg1->n368 = nArg5;
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        ((Object_1442E17C0_1*)pArg1)[nLocal1].n8C = 0;
        if (sub_00000001443A7350(&((Object_1442E17C0_1*)pArg1)[nLocal1], nArg2, nArg3, 32) < 0)
        {
            sub_00000001442E1B10((Object_1442E1B10*)pArg1);
            return 1;
        }
        memset(((Object_1442E17C0_1*)pArg1)[nLocal1].p58, 0, (long long)((Object_1442E17C0_1*)pArg1)[nLocal1].n68);
    }
    pArg1->n2CC = 0;
    if (sub_00000001443A7350(&pArg1->n240, nArg2, nArg3, 32) < 0)
    {
        sub_00000001442E1B10((Object_1442E1B10*)pArg1);
        return 1;
    }
    memset(pArg1->p298, 0, (long long)pArg1->n2A8);
    if (sub_00000001443A7350(&pArg1->n2D0, nArg2, nArg3, 32) < 0)
    {
        sub_00000001442E1B10((Object_1442E1B10*)pArg1);
        return 1;
    }
    memset(pArg1->p328, 0, (long long)pArg1->n338);
    pArg1->p360 = sub_00000001442BA5D0((void*)(long long)(nArg4 * nArg5), (void*)1);
    if (!pArg1->p360)
    {
        sub_00000001442E1B10((Object_1442E1B10*)pArg1);
        return 1;
    }
    memset(pArg1->p360, 0, (long long)(nArg4 * nArg5));
    sub_00000001442E1BC0((Object_1442E1BC0*)pArg1, nArg6);
    pArg1->n374 = 0;
    pArg1->n378 = 0;
    pArg1->n37C = 0;
    pArg1->n380 = 80;
    pArg1->n384 = 128;
    pArg1->n388 = 0x61A80;
    pArg1->n370 = 80;
    if (nArg2 * nArg3 > 0xE1000)
    {
        pArg1->n388 = 0x2DC6C0;
        pArg1->n370 = 200;
    }
    else
    {
        if (nArg2 * nArg3 > 0x7E900)
        {
            pArg1->n388 = 0x124F80;
            pArg1->n370 = 120;
        }
        else
        {
            if (nArg2 * nArg3 > 0x4B000)
            {
                pArg1->n388 = 0x927C0;
                pArg1->n370 = 100;
            }
        }
    }
    return 0;
}
