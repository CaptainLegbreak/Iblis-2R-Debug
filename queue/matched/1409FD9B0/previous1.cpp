// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409FD9B0;
struct Object_1409FD9B0
{
    int n00;                            // 0x00
};

void* PlayerGetChronicleData(void*);   // 0x00000001409FD7D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140B2EC20(void*, unsigned char, int);   // 0x0000000140B2EC20

// 0x00000001409FD9B0
void sub_00000001409FD9B0(Object_1409FD9B0* pArg1, unsigned char nArg2, int nArg3)
{
#line 2322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!pArg1->n00, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->n00)
    {
        return;
    }
    void* chronPtr = PlayerGetChronicleData(pArg1);
#line 2329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(chronPtr, "chronPtr");
    if (!chronPtr)
    {
        return;
    }
    sub_0000000140B2EC20(chronPtr, nArg2, nArg3);
}
