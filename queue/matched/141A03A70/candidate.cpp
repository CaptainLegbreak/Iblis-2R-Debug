// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A03A70;
struct Object_141A03A70_1;
struct Object_141A03A70
{
    int n00;                            // 0x00
};
struct Object_141A03A70_1
{
    char _unk0x00[0x504];
    int n504;                           // 0x504
};


// 0x0000000141A03A70
void* sub_0000000141A03A70(unsigned long long nArg1, void* pArg2, int nArg3, Object_141A03A70_1* pArg4, int nArg5)
{
    if (nArg5 >= -128 && nArg5 <= 127)
    {
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
        D2_ASSERT_TEXT((long long)(nArg1 - (long long)pArg2 + 2) < (long long)nArg3, "pCur - pBBE + 2 < nMaxLen");
        if ((long long)(nArg1 - (long long)pArg2) >= (long long)nArg3)
        {
            ((unsigned char*)pArg2)[0] = 0;
            return 0;
        }
        *(unsigned char*)((char*)((void*)nArg1) + 0) = 4;
        ++nArg1;
        *(unsigned char*)((char*)((void*)nArg1) + 0) = *(unsigned char*)&nArg5;
        ++nArg1;
    }
    else
    {
        if (nArg5 >= -0x8000 && nArg5 <= 0x7FFF)
        {
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nArg1 - (long long)pArg2 + 3) < (long long)nArg3, "pCur - pBBE + 3 < nMaxLen");
            if ((long long)(nArg1 - (long long)pArg2 + 3) >= (long long)nArg3)
            {
                ((unsigned char*)pArg2)[0] = 0;
                return 0;
            }
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 5;
            ++nArg1;
            *(unsigned short*)((char*)((void*)nArg1) + 0) = *(unsigned short*)&nArg5;
            nArg1 += 2;
        }
        else
        {
#line 988 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BBE.cpp"
            D2_ASSERT_TEXT((long long)(nArg1 - (long long)pArg2 + 5) < (long long)nArg3, "pCur - pBBE + 5 < nMaxLen");
            if ((long long)(nArg1 - (long long)pArg2 + 5) >= (long long)nArg3)
            {
                ((unsigned char*)pArg2)[0] = 0;
                return 0;
            }
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 6;
            ++nArg1;
            ((Object_141A03A70*)nArg1)->n00 = nArg5;
            nArg1 += 4;
        }
    }
    ++pArg4->n504;
    return (void*)nArg1;
}
