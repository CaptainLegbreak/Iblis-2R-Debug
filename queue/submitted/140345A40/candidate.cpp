// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140345A40;
struct Object_140345A40_1;
struct Object_140345A40
{
    void* p00;                          // 0x00
};
struct Object_140345A40_1
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140343EB0(void*, void*);   // 0x0000000140343EB0

// 0x0000000140345A40
void* sub_0000000140345A40(Object_140345A40* pArg1, Object_140345A40_1* pArg2)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\thread.win32.h"
    D2_ASSERT_TEXT(!pArg1->p00, "!thread");
    pArg1->p00 = sub_0000000140343EB0(&pArg2->n00, 0);
    return pArg1;
}
