// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431AB8A0;
struct Object_1431AB8A0
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_00000001431790F0(void*, void*);   // 0x00000001431790F0

// 0x00000001431AB8A0
void* sub_00000001431AB8A0(Object_1431AB8A0* pArg1)
{
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\rel_ptr.h"
    D2_ASSERT_TEXT(pArg1->n00 > 0, "m_size > 0");
    void* pLocal1 = &pArg1->n04;
    return sub_00000001431790F0(pLocal1, 0);
}
