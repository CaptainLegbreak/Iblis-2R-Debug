// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_142EF8190;
struct Object_142EF8190
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void sub_0000000142EF8330(void*, unsigned int);   // 0x0000000142EF8330

// 0x0000000142EF8190
void sub_0000000142EF8190(Object_142EF8190* pArg1, void* pArg2, E8 nArg3, unsigned int nArg4)
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\gpu_profiler.cpp"
    D2_ASSERT_TEXT((nArg3 == (E8)1 || nArg3 == (E8)2), "type == pmQueryType::Timestamp || type == pmQueryType::Statistics");
    pArg1->p00 = pArg2;
    pArg1->n08 = (unsigned char)nArg3;
    sub_0000000142EF8330(pArg1, nArg4);
}
