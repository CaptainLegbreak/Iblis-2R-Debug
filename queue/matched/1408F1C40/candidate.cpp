// The code of 0x0000000141458F30 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1408F1C40;
struct Object_1408F1C40
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x00000001408F1C40
void* sub_00000001408F1C40(Object_1408F1C40* pArg1)
{
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n04, "m_init");
    void* pLocal1 = pArg1;
    return sub_0000000140352D60(pLocal1);
}
