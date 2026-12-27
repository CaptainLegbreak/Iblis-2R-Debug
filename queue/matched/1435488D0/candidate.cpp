// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143533210;
struct Object_1435488D0;
struct Object_1435488D0
{
    unsigned char* p00;                     // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_143533210
{
    long long n00;                          // 0x00
};

namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}

// 0x00000001435488D0
void sub_00000001435488D0(Object_143533210* pArg1, unsigned int nArg2)
{
    pArg1->n00 &= -2;
    Object_1435488D0* pLocal1 = (Object_1435488D0*)bcString::_AsDynamic(pArg1);
#line 446 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\string_buffer.inl"
    D2_ASSERT_TEXT(nArg2 <= pLocal1->n0C, "size <= d.capacity");
    pLocal1->p00[(unsigned long long)nArg2] = 0;
    pLocal1->n08 = nArg2;
}
