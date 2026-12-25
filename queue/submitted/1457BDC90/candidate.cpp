// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1457BDC90;
struct Object_1457BDC90
{
    void* p00;                          // 0x00
};


// 0x00000001457BDC90
void* sub_00000001457BDC90(Object_1457BDC90* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_processor.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "m_controller");
    return pArg1;
}
