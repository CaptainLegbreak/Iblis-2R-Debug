// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1429E31D0;
struct Object_1429E31D0
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};

float sub_0000000140421070(float);   // 0x0000000140421070
void sub_00000001429E2D50(void*, int, void*, float, float, float, float);   // 0x00000001429E2D50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E31D0
void sub_00000001429E31D0(void* pArg1, void* pArg2, int nArg3, Object_1429E31D0* pArg4, float fArg5)
{
    float fLocal1 = fArg5 + 1.0f;
    while (pArg4)
    {
        do
        {
            pArg4->f1C >= fArg5 || (_wassert(L"e->ey >= y_top", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xBA5), 0);
        } while (false);
        if (pArg4->f0C == 0.0f)
        {
            float fLocal2 = pArg4->f08;
            if ((float)nArg3 > fLocal2)
            {
                if (fLocal2 >= 0.0f)
                {
                    sub_00000001429E2D50(pArg1, (int)fLocal2, pArg4, fLocal2, fArg5, fLocal2, fLocal1);
                    sub_00000001429E2D50((char*)pArg2 - 4, (int)fLocal2 + 1, pArg4, fLocal2, fArg5, fLocal2, fLocal1);
                }
                else
                {
                    sub_00000001429E2D50((char*)pArg2 - 4, 0, pArg4, fLocal2, fArg5, fLocal2, fLocal1);
                }
            }
        }
        else
        {
            float fLocal3 = pArg4->f08;
            float fLocal4 = pArg4->f0C;
            float fLocal5 = fLocal3 + fLocal4;
            float fLocal6 = pArg4->f10;
            do
            {
                fLocal1 >= pArg4->f18 && pArg4->f1C >= fArg5 || (_wassert(L"e->sy <= y_bottom && e->ey >= y_top", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xBB8), 0);
            } while (false);
            float fLocal7;
            float fLocal8;
            if (pArg4->f18 > fArg5)
            {
                fLocal7 = fLocal3 + fLocal4 * (pArg4->f18 - fArg5);
                fLocal8 = pArg4->f18;
            }
            else
            {
                fLocal7 = fLocal3;
                fLocal8 = fArg5;
            }
            float fLocal9;
            float fLocal10;
            if (fLocal1 > pArg4->f1C)
            {
                fLocal9 = fLocal3 + fLocal4 * (pArg4->f1C - fArg5);
                fLocal10 = pArg4->f1C;
            }
            else
            {
                fLocal9 = fLocal5;
                fLocal10 = fLocal1;
            }
            if (fLocal7 >= 0.0f && fLocal9 >= 0.0f && (float)nArg3 > fLocal7 && (float)nArg3 > fLocal9)
            {
                if ((int)fLocal7 == (int)fLocal9)
                {
                    int nLocal11 = (int)fLocal7;
                    float fLocal12 = fLocal10 - fLocal8;
                    do
                    {
                        nLocal11 >= 0 && nLocal11 < nArg3 || (_wassert(L"x >= 0 && x < len", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xBD4), 0);
                    } while (false);
                    ((float*)pArg1)[nLocal11] += pArg4->f14 * (1.0f - (fLocal7 - (float)nLocal11 + (fLocal9 - (float)nLocal11)) / 2.0f) * fLocal12;
                    ((float*)pArg2)[nLocal11] += pArg4->f14 * fLocal12;
                }
                else
                {
                    if (fLocal7 > fLocal9)
                    {
                        fLocal8 = fLocal1 - (fLocal8 - fArg5);
                        fLocal10 = fLocal1 - (fLocal10 - fArg5);
                        float fLocal13 = fLocal8;
                        fLocal8 = fLocal10;
                        fLocal10 = fLocal13;
                        fLocal13 = fLocal9;
                        fLocal9 = fLocal7;
                        fLocal7 = fLocal13;
                        fLocal4 = -fLocal4;
                        fLocal6 = -fLocal6;
                        fLocal13 = fLocal3;
                        fLocal3 = fLocal5;
                        fLocal5 = fLocal13;
                    }
                    int nLocal14 = (int)fLocal7;
                    int nLocal15 = (int)fLocal9;
                    float fLocal16 = ((float)(nLocal14 + 1) - fLocal3) * fLocal6 + fArg5;
                    float fLocal17 = pArg4->f14;
                    float fLocal18 = fLocal17 * (fLocal16 - fLocal8);
                    ((float*)pArg1)[nLocal14] += fLocal18 * (1.0f - (fLocal7 - (float)nLocal14 + (float)(nLocal14 + 1 - nLocal14)) / 2.0f);
                    float fLocal19 = fLocal17 * fLocal6;
                    int nLocal20 = nLocal14 + 1;
                    for (; nLocal20 < nLocal15; ++nLocal20)
                    {
                        ((float*)pArg1)[nLocal20] += fLocal18 + fLocal19 / 2.0f;
                        fLocal18 += fLocal19;
                    }
                    fLocal16 += fLocal6 * (float)(nLocal15 - (nLocal14 + 1));
                    do
                    {
                        1.00999999f >= sub_0000000140421070(fLocal18) || (_wassert(L"fabsf(area) <= 1.01f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xBFB), 0);
                    } while (false);
                    ((float*)pArg1)[nLocal15] += fLocal18 + fLocal17 * (1.0f - ((float)(nLocal15 - nLocal15) + (fLocal9 - (float)nLocal15)) / 2.0f) * (fLocal10 - fLocal16);
                    ((float*)pArg2)[nLocal15] += fLocal17 * (fLocal10 - fLocal8);
                }
            }
            else
            {
                int nLocal21 = 0;
                for (; nLocal21 < nArg3; ++nLocal21)
                {
                    float fLocal22 = fArg5;
                    float fLocal23 = (float)nLocal21;
                    float fLocal24 = (float)(nLocal21 + 1);
                    float fLocal25 = fLocal5;
                    float fLocal26 = fLocal1;
                    float fLocal27 = ((float)nLocal21 - fLocal3) / fLocal4 + fArg5;
                    float fLocal28 = ((float)(nLocal21 + 1) - fLocal3) / fLocal4 + fArg5;
                    if (fLocal23 > fLocal3 && fLocal25 > fLocal24)
                    {
                        sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal23, fLocal27);
                        sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal23, fLocal27, fLocal24, fLocal28);
                        sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal24, fLocal28, fLocal25, fLocal26);
                    }
                    else
                    {
                        if (fLocal23 > fLocal25 && fLocal3 > fLocal24)
                        {
                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal24, fLocal28);
                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal24, fLocal28, fLocal23, fLocal27);
                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal23, fLocal27, fLocal25, fLocal26);
                        }
                        else
                        {
                            if (fLocal23 > fLocal3 && fLocal25 > fLocal23)
                            {
                                sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal23, fLocal27);
                                sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal23, fLocal27, fLocal25, fLocal26);
                            }
                            else
                            {
                                if (fLocal23 > fLocal25 && fLocal3 > fLocal23)
                                {
                                    sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal23, fLocal27);
                                    sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal23, fLocal27, fLocal25, fLocal26);
                                }
                                else
                                {
                                    if (fLocal24 > fLocal3 && fLocal25 > fLocal24)
                                    {
                                        sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal24, fLocal28);
                                        sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal24, fLocal28, fLocal25, fLocal26);
                                    }
                                    else
                                    {
                                        if (fLocal24 > fLocal25 && fLocal3 > fLocal24)
                                        {
                                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal24, fLocal28);
                                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal24, fLocal28, fLocal25, fLocal26);
                                        }
                                        else
                                        {
                                            sub_00000001429E2D50(pArg1, nLocal21, pArg4, fLocal3, fLocal22, fLocal25, fLocal26);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        pArg4 = (Object_1429E31D0*)pArg4->p00;
    }
}
