// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432DFAE0;
struct Object_1432DFAE0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001432E6280(void*);   // 0x00000001432E6280

// 0x00000001432DFAE0
void sub_00000001432DFAE0(Object_1432DFAE0* pArg1, void* pArg2)
{
    if (false)
    {
        sub_00000001432E6280(&pArg2);
    }
#line 1371 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT_TEXT(!pArg1->n10, "!m_recording");
    pArg1->n10 = 1;
}
