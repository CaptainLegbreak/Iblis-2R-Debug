// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBCD30;
struct Object_143BBCD30_1;
struct Object_143BBCD30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143BBCD30_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149C75FB0[];   // 0x0000000149C75FB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" double ceil(double);

// 0x0000000143BBCD30
void sub_0000000143BBCD30(int nArg1, float fArg2, int nArg3, int nArg4, float fArg5, Object_143BBCD30_1* pArg6, void* pArg7)
{
    float fLocal1 = 0.0f;
    nArg4 - nArg3 <= (int)ceil((double)(((float (*)(float))((Object_143BBCD30*)g_0000000149C75FB0)[nArg1].p08)(1.0f / fArg2) * 2.0f)) || (_wassert(L"in_last_pixel - in_first_pixel <= (int)ceil(stbir__filter_info_table[filter].support(1/scale) * 2)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x411), 0);
    pArg6->n00 = nArg3;
    pArg6->n04 = nArg4;
    pArg6->n04 >= pArg6->n00 || (_wassert(L"contributor->n1 >= contributor->n0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x416), 0);
    int nLocal2 = 0;
    for (; nLocal2 <= nArg4 - nArg3; ++nLocal2)
    {
        float fLocal3 = (float)(nLocal2 + nArg3) + 0.5f;
        ((float*)pArg7)[nLocal2] = ((float (*)(float, float))((Object_143BBCD30*)g_0000000149C75FB0)[nArg1].p00)(fArg5 - fLocal3, 1.0f / fArg2);
        if (!nLocal2 && ((float*)pArg7)[nLocal2] == 0.0f)
        {
            ++nArg3;
            pArg6->n00 = nArg3;
            --nLocal2;
            continue;
        }
        fLocal1 += ((float*)pArg7)[nLocal2];
    }
    ((float (*)(float, float))((Object_143BBCD30*)g_0000000149C75FB0)[nArg1].p00)((float)(nArg4 + 1) + 0.5f - fArg5, 1.0f / fArg2) == 0.0f || (_wassert(L"stbir__filter_info_table[filter].kernel((float)(in_last_pixel + 1) + 0.5f - in_center_of_out, 1/scale) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x428), 0);
    (double)fLocal1 > 0.9 || (_wassert(L"total_filter > 0.9", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x42A), 0);
    1.10000002f > fLocal1 || (_wassert(L"total_filter < 1.1f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x42B), 0);
    float fLocal4 = 1.0f / fLocal1;
    nLocal2 = 0;
    for (; nLocal2 <= nArg4 - nArg3; ++nLocal2)
    {
        ((float*)pArg7)[nLocal2] *= fLocal4;
    }
    nLocal2 = nArg4 - nArg3;
    for (; nLocal2 >= 0; --nLocal2)
    {
        if (((float*)pArg7)[nLocal2] != 0.0f)
        {
            break;
        }
        pArg6->n04 = pArg6->n00 + nLocal2 - 1;
    }
}
