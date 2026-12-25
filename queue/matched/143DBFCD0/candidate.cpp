// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_143DBFCD0;
struct Object_143DBFCD0_1;
struct Object_143DBFCD0_1
{
    void sub_0000000143DBFCD0(Object_143DBFCD0* pArg2, Object_143DBFCD0* pArg3, unsigned char nArg4);
    Object_143DBFCD0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_143DBFCD0
{
    char _unk0x00[0x1D8];
};

bool sub_0000000140334FE0(D2AssertSite*, unsigned long long const&, unsigned long long const&);   // 0x0000000140334FE0

// 0x0000000143DBFCD0
void Object_143DBFCD0_1::sub_0000000143DBFCD0(Object_143DBFCD0* pArg2, Object_143DBFCD0* pArg3, unsigned char nArg4)
{
    if (pArg2 != pArg3)
    {
        unsigned long long nLocal1 = pArg2 - this->p00;
        unsigned long long nLocal2 = pArg3 - this->p00 - 1;
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        D2_ASSERT_ARGS(nLocal1 >= this->n08, "i0 >= m_size", "i0", sub_0000000140334FE0, nLocal1, this->n08);
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        D2_ASSERT_ARGS(nLocal2 >= this->n08, "i1 >= m_size", "i1", sub_0000000140334FE0, nLocal2, this->n08);
    }
}
