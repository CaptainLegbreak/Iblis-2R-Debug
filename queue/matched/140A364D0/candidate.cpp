// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


void sub_0000000140A38FF0(void*, int, int, int);   // 0x0000000140A38FF0
void sub_0000000140A39030(void*, int, int, int);   // 0x0000000140A39030
void sub_0000000140A390E0(void*, int, int, int);   // 0x0000000140A390E0

// 0x0000000140A364D0
void sub_0000000140A364D0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 6, "ePattern < NUM_COLPAT");
    switch (nArg4)
    {
    case 0:
        break;
    case 1:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A38FF0(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 2:
        sub_0000000140A390E0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39030(pArg1, nArg2, nArg3, 0x1000);
        }
        break;
    case 3:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A38FF0(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 4:
        sub_0000000140A390E0(pArg1, nArg2, nArg3, nArg5);
        if (nArg5)
        {
            sub_0000000140A39030(pArg1, nArg2, nArg3, 0x2000);
        }
        break;
    case 5:
        sub_0000000140A39030(pArg1, nArg2, nArg3, nArg5);
        break;
    default:
        return;
    }
}
