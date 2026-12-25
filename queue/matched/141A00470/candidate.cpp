// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A020B0;
struct Object_141A02140;
struct Object_141A00470;
struct Object_141A00470_1;
struct Object_141A00470_2;
struct Object_141A00470
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
    char _unk0x104[0xC];
};
struct Object_141A00470_1
{
    int n00;                            // 0x00
};
struct Object_141A00470_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};

void sub_0000000141A020B0(Object_141A020B0*, int);   // 0x0000000141A020B0
int sub_0000000141A02140(Object_141A02140*);   // 0x0000000141A02140

// 0x0000000141A00470
int sub_0000000141A00470(unsigned char nArg1, void* pArg2, int nArg3, void* pfIdEvalFunc, void* pArg5, int nArg6, void* pArg7)
{
    if (nArg3 <= 0)
    {
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    Object_141A00470 tLocal2;
    tLocal2.n100 = 0;
    do
    {
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2) < (long long)nArg3, "pbCur - pbBuf < nLen");
        if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
        {
            return 0;
        }
        unsigned char nLocal3 = *(unsigned char*)((char*)((void*)nLocal1) + 0);
        ++nLocal1;
        unsigned char nLocal4 = nLocal3;
        switch ((int)nLocal4)
        {
        case 4:
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(pfIdEvalFunc, "pfIdEvalFunc");
            if (!pfIdEvalFunc)
            {
                return 0;
            }
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2) < (long long)nArg3, "pbCur - pbBuf < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, void*))pfIdEvalFunc)(nArg1, *(unsigned char*)((char*)((void*)nLocal1) + 0), pArg7));
            ++nLocal1;
            break;
        case 5:
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(pfIdEvalFunc, "pfIdEvalFunc");
            if (!pfIdEvalFunc)
            {
                return 0;
            }
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2 + 1) < (long long)nArg3, "pbCur - pbBuf + 1 < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, void*))pfIdEvalFunc)(nArg1, (short)(*(unsigned short*)((char*)((void*)nLocal1) + 0)), pArg7));
            nLocal1 += 2;
            break;
        case 6:
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(pfIdEvalFunc, "pfIdEvalFunc");
            if (!pfIdEvalFunc)
            {
                return 0;
            }
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2 + 3) < (long long)nArg3, "pbCur - pbBuf + 3 < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, void*))pfIdEvalFunc)(nArg1, ((Object_141A00470_1*)nLocal1)->n00, pArg7));
            nLocal1 += 4;
            break;
        case 7:
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2) < (long long)nArg3, "pbCur - pbBuf < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), (char)(*(unsigned char*)((char*)((void*)nLocal1) + 0)));
            ++nLocal1;
            break;
        case 8:
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2 + 1) < (long long)nArg3, "pbCur - pbBuf + 1 < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), (short)(*(unsigned short*)((char*)((void*)nLocal1) + 0)));
            nLocal1 += 2;
            break;
        case 9:
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg2 + 3) < (long long)nArg3, "pbCur - pbBuf + 3 < nLen");
            if ((long long)(nLocal1 - (long long)pArg2) >= (long long)nArg3)
            {
                return 0;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((Object_141A00470_1*)nLocal1)->n00);
            nLocal1 += 4;
            break;
        case 1:
        {
            int nLocal5 = *(unsigned char*)((char*)((void*)nLocal1) + 0);
            ++nLocal1;
            int nLocal6 = nLocal5;
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(nLocal6 < nArg6, "func < nFuncEvalTable");
            if (nLocal6 >= nArg6)
            {
                sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), 0);
                break;
            }
            int nLocal7 = *(unsigned char*)((char*)((void*)nLocal1) + 0);
            ++nLocal1;
            int nLocal8 = nLocal7;
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT(nLocal8 >= 0 && nLocal8 <= 3, "operands >= 0 && operands <= 3");
            if (nLocal8 == 3)
            {
                int nLocal9 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                int nLocal10 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                int nLocal11 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, int, int, void*))((Object_141A00470_2*)pArg5)[nLocal6].p00)(nArg1, nLocal11, nLocal10, nLocal9, pArg7));
                break;
            }
            else
            {
                if (nLocal8 == 2)
                {
                    int nLocal12 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                    int nLocal13 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                    sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, int, int, void*))((Object_141A00470_2*)pArg5)[nLocal6].p00)(nArg1, nLocal13, nLocal12, 0, pArg7));
                    break;
                }
                else
                {
                    if (nLocal8 == 1)
                    {
                        int nLocal14 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
                        sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, int, int, void*))((Object_141A00470_2*)pArg5)[nLocal6].p00)(nArg1, nLocal14, 0, 0, pArg7));
                        break;
                    }
                    else
                    {
                        if (!nLocal8)
                        {
                            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), ((int (*)(unsigned char, int, int, int, void*))((Object_141A00470_2*)pArg5)[nLocal6].p00)(nArg1, 0, 0, 0, pArg7));
                            break;
                        }
                        else
                        {
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
                            D2_ASSERT_TEXT(false, "0");
                            break;
                        }
                    }
                }
            }
            break;
        }
        case 16:
        {
            int nLocal15 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal16 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal16 + nLocal15);
            break;
        }
        case 17:
        {
            int nLocal17 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal18 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal18 - nLocal17);
            break;
        }
        case 18:
        {
            int nLocal19 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal20 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal20 * nLocal19);
            break;
        }
        case 19:
        {
            int nLocal21 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal22 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            if (nLocal21)
            {
                sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal22 / nLocal21);
            }
            else
            {
                sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), 0);
            }
            break;
        }
        case 21:
        {
            int nLocal23 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), -nLocal23);
            break;
        }
        case 22:
        {
            int nLocal24 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal25 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal26 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal26 ? nLocal25 : nLocal24);
            break;
        }
        case 20:
        {
            int nLocal27 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal28 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal29 = nLocal28;
            if (nLocal27 > 0)
            {
                int nLocal30 = 1;
                for (; nLocal30 < nLocal27; ++nLocal30)
                {
                    nLocal29 *= nLocal28;
                }
            }
            else
            {
                nLocal29 = 1;
            }
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal29);
            break;
        }
        case 10:
        {
            int nLocal31 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal32 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal32 < nLocal31);
            break;
        }
        case 12:
        {
            int nLocal33 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal34 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal34 <= nLocal33);
            break;
        }
        case 11:
        {
            int nLocal35 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal36 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal36 > nLocal35);
            break;
        }
        case 13:
        {
            int nLocal37 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal38 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal38 >= nLocal37);
            break;
        }
        case 14:
        {
            int nLocal39 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal40 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal40 == nLocal39);
            break;
        }
        case 15:
        {
            int nLocal41 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            int nLocal42 = sub_0000000141A02140((Object_141A02140*)(&tLocal2));
            sub_0000000141A020B0((Object_141A020B0*)(&tLocal2), nLocal42 != nLocal41);
            break;
        }
        default:
            if (!tLocal2.n100)
            {
                return 0;
            }
            return sub_0000000141A02140((Object_141A02140*)(&tLocal2));
        }
    } while (true);
    return 0;
}
