// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
int sub_0000000140A45A40(unsigned char, int);   // 0x0000000140A45A40
int sub_0000000140C08B10(D2GameStrc*, void*, int, int, int);   // 0x0000000140C08B10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C08D80(D2GameStrc*, void*, int, int, int);   // 0x0000000140C08D80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C0CA60(D2GameStrc*, void*, int, int, int, int);   // 0x0000000140C0CA60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730

// 0x0000000140C0CCF0
int ITEMS_SelectRandomDropItemId(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    static int s_t149E9FCEC = sub_000000014095E120(pArg1->gameVersion, 0x20646C67);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(s_t149E9FCEC != -1, "snGoldIndex != -1");
    int nItemIndex = s_t149E9FCEC;
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nItemIndex, "nItemIndex != 0");
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nArg3 <= 65, "nLevelId <= BASE_GOLD_RAND");
    int nLocal2 = 65 - nArg3;
    int nLocal3 = (nArg3 >> 1) + 5;
    int nLocal4 = (nArg3 >> 1) + 10;
    if (nArg3 % 2)
    {
        ++nLocal4;
    }
    int nLocal5 = nLocal3 + nLocal2;
    int nLocal6 = nLocal5 + nLocal4;
    if (g_0000000149E9FCD4 || g_0000000149E9FCD5 || g_0000000149E9FCD6 || g_0000000149E9FCD7)
    {
        while (true)
        {
            int nLocal7 = sub_0000000140C16730(pArg2, 0, 3);
            switch (nLocal7)
            {
            case 0:
            {
                nItemIndex = sub_0000000140C08B10((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
                break;
            }
            case 1:
            {
                nItemIndex = sub_0000000140C08D80((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
                break;
            }
            case 2:
            {
                nItemIndex = sub_0000000140C0CA60((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
            }
            }
            if (sub_0000000140A45A40(pArg1->gameVersion, nItemIndex))
            {
                break;
            }
        }
    }
    else
    {
        int nLocal8 = sub_0000000140C16730(pArg2, 0, 100);
        if (nLocal8 < nLocal2)
        {
            nItemIndex = s_t149E9FCEC;
        }
        else
        {
            if (nLocal8 >= nLocal2 && nLocal8 < nLocal5)
            {
                nItemIndex = sub_0000000140C08B10((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
            }
            else
            {
                if (nLocal8 >= nLocal5 && nLocal8 < nLocal6)
                {
                    nItemIndex = sub_0000000140C08D80((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5);
                }
                else
                {
                    if (nLocal8 >= nLocal6 && nLocal8 < 100)
                    {
                        nItemIndex = sub_0000000140C0CA60((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
                    }
                    else
                    {
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(false, "0");
                    }
                }
            }
        }
    }
    return nItemIndex;
}
