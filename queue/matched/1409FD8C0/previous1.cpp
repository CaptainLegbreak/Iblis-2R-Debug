// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1409FD8C0;
struct Object_1409FD8C0
{
    int n00;                            // 0x00
};

void* sub_00000001409FD7D0(UNIT*);   // 0x00000001409FD7D0
void* sub_0000000140B2EB70(void*, unsigned char, int, unsigned short, int);   // 0x0000000140B2EB70
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010

// 0x00000001409FD8C0
bool sub_00000001409FD8C0(Object_1409FD8C0* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5)
{
#line 2296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!pArg1->n00, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->n00)
    {
        return false;
    }
    void* chronPtr = sub_00000001409FD7D0((UNIT*)pArg1);
#line 2303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(chronPtr, "chronPtr");
    if (!chronPtr)
    {
        return false;
    }
    if (sub_0000000140B2F010(chronPtr, nArg2, nArg3))
    {
        return false;
    }
    sub_0000000140B2EB70(chronPtr, nArg2, nArg3, nArg4, nArg5);
    return true;
}
