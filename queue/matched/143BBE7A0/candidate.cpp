// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBDB50;
struct Object_143BBE7A0;
struct Object_143BBE7A0_1;
struct Object_143BBE7A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    int n20;                            // 0x20
    char _unk0x24[0x28];
    int n4C;                            // 0x4C
    char _unk0x50[0x20];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x28];
    int nA8;                            // 0xA8
    char _unk0xAC[0xC];
    int nB8;                            // 0xB8
};
struct Object_143BBE7A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143BBDB50(Object_143BBDB50*);   // 0x0000000143BBDB50

// 0x0000000143BBE7A0
void sub_0000000143BBE7A0(Object_143BBE7A0* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n20;
    int nLocal2 = pArg1->n4C;
    void* pLocal3 = sub_0000000143BBDB50((Object_143BBDB50*)pArg1);
    void* pLocal4 = pArg1->p70;
    void* pLocal5 = pArg1->p78;
    int nLocal6 = pArg1->nA8;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        int nLocal8 = ((Object_143BBE7A0_1*)pLocal4)[nLocal7].n00;
        int nLocal9 = ((Object_143BBE7A0_1*)pLocal4)[nLocal7].n04;
        int nLocal10 = nLocal7 * nLocal2;
        int nLocal11 = nLocal6 * nLocal7;
        int nLocal12 = 0;
        nLocal9 >= nLocal8 || (_wassert(L"n1 >= n0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5B2), 0);
        nLocal8 >= -pArg1->nB8 || (_wassert(L"n0 >= -stbir_info->horizontal_filter_pixel_margin", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5B3), 0);
        nLocal9 >= -pArg1->nB8 || (_wassert(L"n1 >= -stbir_info->horizontal_filter_pixel_margin", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5B4), 0);
        nLocal8 < pArg1->n08 + pArg1->nB8 || (_wassert(L"n0 < stbir_info->input_w + stbir_info->horizontal_filter_pixel_margin", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5B5), 0);
        nLocal9 < pArg1->n08 + pArg1->nB8 || (_wassert(L"n1 < stbir_info->input_w + stbir_info->horizontal_filter_pixel_margin", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5B6), 0);
        switch (nLocal2)
        {
            int nLocal13;
        case 1:
        {
            nLocal13 = nLocal8;
            for (; nLocal13 <= nLocal9; ++nLocal13)
            {
                int nLocal14 = nLocal13;
                float fLocal15 = ((float*)pLocal5)[nLocal11 + nLocal12];
                ++nLocal12;
                float fLocal16 = fLocal15;
                fLocal16 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5BE), 0);
                ((float*)pArg2)[nLocal10 + 0] += ((float*)pLocal3)[nLocal14 + 0] * fLocal16;
            }
            break;
        }
        case 2:
        {
            nLocal13 = nLocal8;
            for (; nLocal13 <= nLocal9; ++nLocal13)
            {
                int nLocal17 = nLocal13 << 1;
                float fLocal18 = ((float*)pLocal5)[nLocal11 + nLocal12];
                ++nLocal12;
                float fLocal19 = fLocal18;
                fLocal19 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5C7), 0);
                ((float*)pArg2)[nLocal10 + 0] += ((float*)pLocal3)[nLocal17 + 0] * fLocal19;
                ((float*)pArg2)[nLocal10 + 1] += ((float*)pLocal3)[nLocal17 + 1] * fLocal19;
            }
            break;
        }
        case 3:
        {
            nLocal13 = nLocal8;
            for (; nLocal13 <= nLocal9; ++nLocal13)
            {
                int nLocal20 = nLocal13 * 3;
                float fLocal21 = ((float*)pLocal5)[nLocal11 + nLocal12];
                ++nLocal12;
                float fLocal22 = fLocal21;
                fLocal22 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5D1), 0);
                ((float*)pArg2)[nLocal10 + 0] += ((float*)pLocal3)[nLocal20 + 0] * fLocal22;
                ((float*)pArg2)[nLocal10 + 1] += ((float*)pLocal3)[nLocal20 + 1] * fLocal22;
                ((float*)pArg2)[nLocal10 + 2] += ((float*)pLocal3)[nLocal20 + 2] * fLocal22;
            }
            break;
        }
        case 4:
        {
            nLocal13 = nLocal8;
            for (; nLocal13 <= nLocal9; ++nLocal13)
            {
                int nLocal23 = nLocal13 << 2;
                float fLocal24 = ((float*)pLocal5)[nLocal11 + nLocal12];
                ++nLocal12;
                float fLocal25 = fLocal24;
                fLocal25 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5DC), 0);
                ((float*)pArg2)[nLocal10 + 0] += ((float*)pLocal3)[nLocal23 + 0] * fLocal25;
                ((float*)pArg2)[nLocal10 + 1] += ((float*)pLocal3)[nLocal23 + 1] * fLocal25;
                ((float*)pArg2)[nLocal10 + 2] += ((float*)pLocal3)[nLocal23 + 2] * fLocal25;
                ((float*)pArg2)[nLocal10 + 3] += ((float*)pLocal3)[nLocal23 + 3] * fLocal25;
            }
            break;
        }
        default:
        {
            nLocal13 = nLocal8;
            for (; nLocal13 <= nLocal9; ++nLocal13)
            {
                int nLocal26 = nLocal13 * nLocal2;
                float fLocal27 = ((float*)pLocal5)[nLocal11 + nLocal12];
                ++nLocal12;
                float fLocal28 = fLocal27;
                fLocal28 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5E9), 0);
                int nLocal29 = 0;
                for (; nLocal29 < nLocal2; ++nLocal29)
                {
                    ((float*)pArg2)[nLocal10 + nLocal29] += ((float*)pLocal3)[nLocal26 + nLocal29] * fLocal28;
                }
            }
        }
        }
    }
}
