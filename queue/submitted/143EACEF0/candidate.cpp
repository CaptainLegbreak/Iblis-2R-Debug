// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EACEF0;
struct Object_143EACEF0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};


// 0x0000000143EACEF0
int sub_0000000143EACEF0(void* pArg1)
{
    Object_143EACEF0* pCel = (Object_143EACEF0*)pArg1;
#line 896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(pCel, "pCel");
    return pCel->n10;
}
