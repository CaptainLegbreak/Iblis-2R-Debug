// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1429E2D50;
struct Object_1429E2D50
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E2D50
void sub_00000001429E2D50(void* pArg1, int nArg2, Object_1429E2D50* pArg3, float fArg4, float fArg5, float fArg6, float fArg7)
{
    if (fArg5 == fArg7)
    {
        return;
    }
    do
    {
        fArg7 > fArg5 || (_wassert(L"y0 < y1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB7B), 0);
    } while (false);
    do
    {
        pArg3->f1C >= pArg3->f18 || (_wassert(L"e->sy <= e->ey", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB7C), 0);
    } while (false);
    if (fArg5 > pArg3->f1C)
    {
        return;
    }
    if (pArg3->f18 > fArg7)
    {
        return;
    }
    if (pArg3->f18 > fArg5)
    {
        fArg4 += (fArg6 - fArg4) * (pArg3->f18 - fArg5) / (fArg7 - fArg5);
        fArg5 = pArg3->f18;
    }
    if (fArg7 > pArg3->f1C)
    {
        fArg6 += (fArg6 - fArg4) * (pArg3->f1C - fArg7) / (fArg7 - fArg5);
        fArg7 = pArg3->f1C;
    }
    if (fArg4 == (float)nArg2)
    {
        do
        {
            (float)(nArg2 + 1) >= fArg6 || (_wassert(L"x1 <= x+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB89), 0);
        } while (false);
    }
    else
    {
        if (fArg4 == (float)(nArg2 + 1))
        {
            do
            {
                fArg6 >= (float)nArg2 || (_wassert(L"x1 >= x", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB8B), 0);
            } while (false);
        }
        else
        {
            if ((float)nArg2 >= fArg4)
            {
                do
                {
                    (float)nArg2 >= fArg6 || (_wassert(L"x1 <= x", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB8D), 0);
                } while (false);
            }
            else
            {
                if (fArg4 >= (float)(nArg2 + 1))
                {
                    do
                    {
                        fArg6 >= (float)(nArg2 + 1) || (_wassert(L"x1 >= x+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB8F), 0);
                    } while (false);
                }
                else
                {
                    do
                    {
                        fArg6 >= (float)nArg2 && (float)(nArg2 + 1) >= fArg6 || (_wassert(L"x1 >= x && x1 <= x+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB91), 0);
                    } while (false);
                }
            }
        }
    }
    if ((float)nArg2 >= fArg4 && (float)nArg2 >= fArg6)
    {
        ((float*)pArg1)[nArg2] += pArg3->f14 * (fArg7 - fArg5);
        return;
    }
    if (fArg4 >= (float)(nArg2 + 1) && fArg6 >= (float)(nArg2 + 1))
    {
        return;
    }
    do
    {
        fArg4 >= (float)nArg2 && (float)(nArg2 + 1) >= fArg4 && fArg6 >= (float)nArg2 && (float)(nArg2 + 1) >= fArg6 || (_wassert(L"x0 >= x && x0 <= x+1 && x1 >= x && x1 <= x+1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xB98), 0);
    } while (false);
    ((float*)pArg1)[nArg2] += pArg3->f14 * (fArg7 - fArg5) * (1.0f - (fArg4 - (float)nArg2 + (fArg6 - (float)nArg2)) / 2.0f);
}
