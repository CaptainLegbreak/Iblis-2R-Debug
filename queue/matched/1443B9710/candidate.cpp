// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9710;
struct Object_1443B9710_1;
struct Object_1443B9710
{
    int n00;                            // 0x00
};
struct Object_1443B9710_1
{
    int n00;                            // 0x00
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443B9790(int);   // 0x00000001443B9790
int sub_00000001443B9820(int);   // 0x00000001443B9820
int sub_00000001443B9870(int);   // 0x00000001443B9870

// 0x00000001443B9710
int sub_00000001443B9710(int nArg1, Object_1443B9710* pArg2, Object_1443B9710_1* pArg3)
{
    int nLocal1 = sub_00000001443B9790(nArg1) >> 3;
    pArg2->n00 = sub_00000001443B9820(nLocal1);
    pArg3->n00 = sub_00000001443B9870(nLocal1);
    if (pArg2->n00 > pArg3->n00)
    {
        _wassert(L"*min_log2_tile_cols <= *max_log2_tile_cols", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_tile_common.c", 56);
        return 0;
    }
}
