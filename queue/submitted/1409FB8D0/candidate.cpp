// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409FB8D0;
struct Object_1409FB8D0
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};


// 0x00000001409FB8D0
bool sub_00000001409FB8D0(void* pArg1, int nArg2)
{
    Object_1409FB8D0* ptUnit = (Object_1409FB8D0*)pArg1;
#line 4168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    int nLocal2 = ptUnit->n5C >> 8;
    int nLocal3 = ptUnit->n60 >> 8;
    return nLocal3 < nArg2 && nLocal2 >= nArg2;
}
