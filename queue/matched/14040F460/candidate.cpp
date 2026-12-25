// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014040F460
unsigned short sub_000000014040F460(int nArg1, int nArg2, int d, void* pArg4, int nArg5)
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(d, "d != 0");
    if (!d)
    {
        return 0;
    }
    if (nArg1 > 0x100000)
    {
        if (d > nArg1 >> 4)
        {
            void* pLocal1 = (void*)(long long)nArg1;
            void* pLocal2 = (void*)(long long)nArg2;
            void* pLocal3 = (void*)(long long)d;
            return (unsigned short)((long long)pLocal1 * (long long)pLocal2 / (long long)pLocal3);
        }
        else
        {
            return (unsigned short)(nArg1 / d * nArg2);
        }
    }
    else
    {
        if (nArg2 > 0x10000)
        {
            if (d > nArg2 >> 4)
            {
                void* pLocal4 = (void*)(long long)nArg1;
                void* pLocal5 = (void*)(long long)nArg2;
                void* pLocal6 = (void*)(long long)d;
                return (unsigned short)((long long)pLocal4 * (long long)pLocal5 / (long long)pLocal6);
            }
            else
            {
                return (unsigned short)(nArg2 / d * nArg1);
            }
        }
    }
    void* pLocal7 = (void*)(long long)nArg1;
    void* pLocal8 = (void*)(long long)nArg2;
    if ((long long)pLocal7 * (long long)pLocal8 != (long long)(nArg1 * nArg2))
    {
        DebugTrace("Overflow Error:  a:%d  b:%d  d:%d  FILE:%s  LINE:%d", nArg1, nArg2, d, pArg4, nArg5);
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
        D2_ASSERT_TEXT((long long)pLocal7 * (long long)pLocal8 != (long long)(nArg1 * nArg2), "a64 * b64 != (int64_t)(a * b)");
    }
    return (unsigned short)(nArg1 * nArg2 / d);
}
