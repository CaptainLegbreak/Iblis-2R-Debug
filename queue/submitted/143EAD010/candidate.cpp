// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EAD010;
struct Object_143EAD010
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};


// 0x0000000143EAD010
int sub_0000000143EAD010(void* pArg1)
{
    Object_143EAD010* pLocal1 = (Object_143EAD010*)pArg1;
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 6, "pFile->dwVersion == CELFILE_VERSION");
    return pLocal1->n10;
}
