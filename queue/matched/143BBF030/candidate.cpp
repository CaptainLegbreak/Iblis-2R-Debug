// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143BBC630;
struct Object_143BBDB50;
struct Object_143BBF030;
struct Object_143BBF030_1;
struct Object_143BBF030
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x40];
    int n4C;                            // 0x4C
    char _unk0x50[0x20];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x28];
    int nA8;                            // 0xA8
    char _unk0xAC[0xC];
    int nB8;                            // 0xB8
};
struct Object_143BBF030_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC630(Object_143BBC630*);   // 0x0000000143BBC630
void* sub_0000000143BBDB50(Object_143BBDB50*);   // 0x0000000143BBDB50

// 0x0000000143BBF030
void sub_0000000143BBF030(Object_143BBF030* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n08;
    int nLocal2 = pArg1->n4C;
    void* pLocal3 = sub_0000000143BBDB50((Object_143BBDB50*)pArg1);
    void* pLocal4 = pArg1->p70;
    void* pLocal5 = pArg1->p78;
    int nLocal6 = pArg1->nA8;
    int nLocal7 = pArg1->nB8;
    int nLocal8 = nLocal1 + nLocal7 * 2;
    !sub_0000000143BBC630((Object_143BBC630*)pArg1) || (_wassert(L"!stbir__use_width_upsampling(stbir_info)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x5FE), 0);
    switch (nLocal2)
    {
        int nLocal9;
        int nLocal16;
    case 1:
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal10 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n00;
            int nLocal11 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n04;
            int nLocal12 = nLocal9 - nLocal7;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal11;
            int nLocal15 = nLocal6 * nLocal9;
            nLocal16 = nLocal10;
            for (; nLocal16 <= nLocal14; ++nLocal16)
            {
                int nLocal17 = nLocal16;
                float fLocal18 = ((float*)pLocal5)[nLocal15 + nLocal16 - nLocal10];
                fLocal18 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x610), 0);
                ((float*)pArg2)[nLocal17 + 0] += ((float*)pLocal3)[nLocal13 + 0] * fLocal18;
            }
        }
        break;
    }
    case 2:
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal19 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n00;
            int nLocal20 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n04;
            int nLocal21 = nLocal9 - nLocal7;
            int nLocal22 = nLocal21 << 1;
            int nLocal23 = nLocal20;
            int nLocal24 = nLocal6 * nLocal9;
            nLocal16 = nLocal19;
            for (; nLocal16 <= nLocal23; ++nLocal16)
            {
                int nLocal25 = nLocal16 << 1;
                float fLocal26 = ((float*)pLocal5)[nLocal24 + nLocal16 - nLocal19];
                fLocal26 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x625), 0);
                ((float*)pArg2)[nLocal25 + 0] += ((float*)pLocal3)[nLocal22 + 0] * fLocal26;
                ((float*)pArg2)[nLocal25 + 1] += ((float*)pLocal3)[nLocal22 + 1] * fLocal26;
            }
        }
        break;
    }
    case 3:
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal27 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n00;
            int nLocal28 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n04;
            int nLocal29 = nLocal9 - nLocal7;
            int nLocal30 = nLocal29 * 3;
            int nLocal31 = nLocal28;
            int nLocal32 = nLocal6 * nLocal9;
            nLocal16 = nLocal27;
            for (; nLocal16 <= nLocal31; ++nLocal16)
            {
                int nLocal33 = nLocal16 * 3;
                float fLocal34 = ((float*)pLocal5)[nLocal32 + nLocal16 - nLocal27];
                fLocal34 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x63B), 0);
                ((float*)pArg2)[nLocal33 + 0] += ((float*)pLocal3)[nLocal30 + 0] * fLocal34;
                ((float*)pArg2)[nLocal33 + 1] += ((float*)pLocal3)[nLocal30 + 1] * fLocal34;
                ((float*)pArg2)[nLocal33 + 2] += ((float*)pLocal3)[nLocal30 + 2] * fLocal34;
            }
        }
        break;
    }
    case 4:
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal35 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n00;
            int nLocal36 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n04;
            int nLocal37 = nLocal9 - nLocal7;
            int nLocal38 = nLocal37 << 2;
            int nLocal39 = nLocal36;
            int nLocal40 = nLocal6 * nLocal9;
            nLocal16 = nLocal35;
            for (; nLocal16 <= nLocal39; ++nLocal16)
            {
                int nLocal41 = nLocal16 << 2;
                float fLocal42 = ((float*)pLocal5)[nLocal40 + nLocal16 - nLocal35];
                fLocal42 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x652), 0);
                ((float*)pArg2)[nLocal41 + 0] += ((float*)pLocal3)[nLocal38 + 0] * fLocal42;
                ((float*)pArg2)[nLocal41 + 1] += ((float*)pLocal3)[nLocal38 + 1] * fLocal42;
                ((float*)pArg2)[nLocal41 + 2] += ((float*)pLocal3)[nLocal38 + 2] * fLocal42;
                ((float*)pArg2)[nLocal41 + 3] += ((float*)pLocal3)[nLocal38 + 3] * fLocal42;
            }
        }
        break;
    }
    default:
    {
        nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal43 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n00;
            int nLocal44 = ((Object_143BBF030_1*)pLocal4)[nLocal9].n04;
            int nLocal45 = nLocal9 - nLocal7;
            int nLocal46 = nLocal45 * nLocal2;
            int nLocal47 = nLocal44;
            int nLocal48 = nLocal6 * nLocal9;
            nLocal16 = nLocal43;
            for (; nLocal16 <= nLocal47; ++nLocal16)
            {
                int nLocal49 = nLocal16 * nLocal2;
                float fLocal50 = ((float*)pLocal5)[nLocal48 + nLocal16 - nLocal43];
                fLocal50 != 0.0f || (_wassert(L"coefficient != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x66B), 0);
                int nLocal51 = 0;
                for (; nLocal51 < nLocal2; ++nLocal51)
                {
                    ((float*)pArg2)[nLocal49 + nLocal51] += ((float*)pLocal3)[nLocal46 + nLocal51] * fLocal50;
                }
            }
        }
    }
    }
}
