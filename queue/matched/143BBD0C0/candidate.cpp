// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBD0C0;
struct Object_143BBD0C0_1;
struct Object_143BBD0C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143BBD0C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" double ceil(double);

// 0x0000000143BBD0C0
void sub_0000000143BBD0C0(int nArg1, float fArg2, int nArg3, int nArg4, float fArg5, Object_143BBD0C0_1* pArg6, void* pArg7)
{
    nArg4 - nArg3 <= (int)ceil((double)(((float (*)(float))((Object_143BBD0C0*)g_0000000149C75FB0)[nArg1].p08)(fArg2) * 2.0f)) || (_wassert(L"out_last_pixel - out_first_pixel <= (int)ceil(stbir__filter_info_table[filter].support(scale_ratio) * 2)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x441), 0);
    pArg6->n00 = nArg3;
    pArg6->n04 = nArg4;
    pArg6->n04 >= pArg6->n00 || (_wassert(L"contributor->n1 >= contributor->n0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x446), 0);
    int nLocal1 = 0;
    for (; nLocal1 <= nArg4 - nArg3; ++nLocal1)
    {
        float fLocal2 = (float)(nLocal1 + nArg3) + 0.5f;
        float fLocal3 = fLocal2 - fArg5;
        ((float*)pArg7)[nLocal1] = ((float (*)(float, float))((Object_143BBD0C0*)g_0000000149C75FB0)[nArg1].p00)(fLocal3, fArg2) * fArg2;
    }
    ((float (*)(float, float))((Object_143BBD0C0*)g_0000000149C75FB0)[nArg1].p00)((float)(nArg4 + 1) + 0.5f - fArg5, fArg2) == 0.0f || (_wassert(L"stbir__filter_info_table[filter].kernel((float)(out_last_pixel + 1) + 0.5f - out_center_of_in, scale_ratio) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x44F), 0);
    nLocal1 = nArg4 - nArg3;
    for (; nLocal1 >= 0; --nLocal1)
    {
        if (((float*)pArg7)[nLocal1] != 0.0f)
        {
            break;
        }
        pArg6->n04 = pArg6->n00 + nLocal1 - 1;
    }
}
