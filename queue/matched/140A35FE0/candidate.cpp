#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct ROOM;

void sub_0000000140A39160(void*, int, int, int);   // 0x0000000140A39160
void sub_0000000140A391A0(ROOM*, int, int, unsigned int);   // 0x0000000140A391A0
void sub_0000000140A39250(void*, int, int, int);   // 0x0000000140A39250

// 0x0000000140A35FE0
void sub_0000000140A35FE0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 1501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT_TEXT(nArg4 < 4, "nSize < NUM_COLLISION_SIZES");
    if (!pArg1)
    {
        return;
    }
    switch (nArg4)
    {
    case 0:
        return;
    case 1:
        sub_0000000140A39160(pArg1, nArg2, nArg3, nArg5);
        return;
    case 2:
        sub_0000000140A391A0((ROOM*)pArg1, nArg2, nArg3, nArg5);
        return;
    case 3:
        sub_0000000140A39250(pArg1, nArg2, nArg3, nArg5);
    }
}
