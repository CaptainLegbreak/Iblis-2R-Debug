// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B1EC0;
struct Object_1443B1EC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    char _unk0x50[0x14];
    int n64;                            // 0x64
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443B2780(void*, int, int, int, int, int, int, int);   // 0x00000001443B2780

// 0x00000001443B1EC0
void sub_00000001443B1EC0(Object_1443B1EC0* pArg1)
{
    int nLocal1 = pArg1->n64 / 2;
    !(pArg1->n64 % 2) || (_wassert(L"ybf->border % 2 == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_scale\\generic\\yv12extend.c", 108), 0);
    pArg1->n04 - pArg1->n0C < 16 || (_wassert(L"ybf->y_height - ybf->y_crop_height < 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_scale\\generic\\yv12extend.c", 109), 0);
    pArg1->n00 - pArg1->n08 < 16 || (_wassert(L"ybf->y_width - ybf->y_crop_width < 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_scale\\generic\\yv12extend.c", 110), 0);
    pArg1->n04 - pArg1->n0C >= 0 || (_wassert(L"ybf->y_height - ybf->y_crop_height >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_scale\\generic\\yv12extend.c", 111), 0);
    pArg1->n00 - pArg1->n08 >= 0 || (_wassert(L"ybf->y_width - ybf->y_crop_width >= 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vpx_scale\\generic\\yv12extend.c", 112), 0);
    sub_00000001443B2780(pArg1->p38, pArg1->n10, pArg1->n08, pArg1->n0C, pArg1->n64, pArg1->n64, pArg1->n64 + pArg1->n04 - pArg1->n0C, pArg1->n64 + pArg1->n00 - pArg1->n08);
    sub_00000001443B2780(pArg1->p40, pArg1->n24, pArg1->n1C, pArg1->n20, nLocal1, nLocal1, nLocal1 + pArg1->n18 - pArg1->n20, nLocal1 + pArg1->n14 - pArg1->n1C);
    sub_00000001443B2780(pArg1->p48, pArg1->n24, pArg1->n1C, pArg1->n20, nLocal1, nLocal1, nLocal1 + pArg1->n18 - pArg1->n20, nLocal1 + pArg1->n14 - pArg1->n1C);
}
