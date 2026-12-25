// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBD300;
struct Object_143BBD300
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143BBC7C0(int, float);   // 0x0000000143BBC7C0
int sub_0000000143BBC870(float, int, int, int);   // 0x0000000143BBC870
void* sub_0000000143BBC960(void*, int, float, int, int);   // 0x0000000143BBC960
int sub_0000000143BC4930(int, int);   // 0x0000000143BC4930

// 0x0000000143BBD300
void sub_0000000143BBD300(Object_143BBD300* pArg1, void* pArg2, int nArg3, float fArg4, int nArg5, int nArg6)
{
    int nLocal1 = sub_0000000143BBC870(fArg4, nArg3, nArg5, nArg6);
    int nLocal2 = sub_0000000143BBC7C0(nArg3, fArg4);
    int nLocal3 = 0;
    int nLocal4;
    for (; nLocal3 < nArg6; ++nLocal3)
    {
        float fLocal5 = 0.0f;
        nLocal4 = 0;
        for (; nLocal4 < nLocal1; ++nLocal4)
        {
            if (nLocal3 >= pArg1[nLocal4].n00 && nLocal3 <= pArg1[nLocal4].n04)
            {
                float fLocal6 = *(float*)sub_0000000143BBC960(pArg2, nArg3, fArg4, nLocal4, nLocal3 - pArg1[nLocal4].n00);
                fLocal5 += fLocal6;
            }
            else if (nLocal3 < pArg1[nLocal4].n00)
                break;
        }
        (void)(fLocal5 > 0.9f || (_wassert((wchar_t const*)L"total > 0.9f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x472), 0));
        (void)(1.1f > fLocal5 || (_wassert((wchar_t const*)L"total < 1.1f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_resize.h", 0x473), 0));
        float fLocal7 = 1.0f / fLocal5;
        nLocal4 = 0;
        for (; nLocal4 < nLocal1; ++nLocal4)
        {
            if (nLocal3 >= pArg1[nLocal4].n00 && nLocal3 <= pArg1[nLocal4].n04)
            {
                float* pLocal8 = (float*)sub_0000000143BBC960(pArg2, nArg3, fArg4, nLocal4, nLocal3 - pArg1[nLocal4].n00);
                *pLocal8 *= fLocal7;
            }
            else if (nLocal3 < pArg1[nLocal4].n00)
                break;
        }
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        int nLocal9 = 0;
        while (*(float*)sub_0000000143BBC960(pArg2, nArg3, fArg4, nLocal4, nLocal9) == 0.0f)
        {
            ++nLocal9;
        }
        pArg1[nLocal4].n00 += nLocal9;
        while (pArg1[nLocal4].n00 < 0)
        {
            ++pArg1[nLocal4].n00;
            ++nLocal9;
        }
        int nLocal10 = pArg1[nLocal4].n04 - pArg1[nLocal4].n00 + 1;
        int nLocal11 = sub_0000000143BC4930(nLocal2, nLocal10);
        int nLocal12 = sub_0000000143BBC7C0(nArg3, fArg4);
        nLocal3 = 0;
        for (; nLocal3 < nLocal11; ++nLocal3)
        {
            if (nLocal3 + nLocal9 >= nLocal12)
                break;
            float fLocal13 = *(float*)sub_0000000143BBC960(pArg2, nArg3, fArg4, nLocal4, nLocal3 + nLocal9);
            *(float*)sub_0000000143BBC960(pArg2, nArg3, fArg4, nLocal4, nLocal3) = fLocal13;
        }
        continue;
    }
    nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        pArg1[nLocal3].n04 = sub_0000000143BC4930(pArg1[nLocal3].n04, nArg6 - 1);
    }
}
