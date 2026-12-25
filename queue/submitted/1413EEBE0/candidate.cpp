// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1413EEBE0;
struct Object_1413EEBE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};

void sub_00000001406C1D40(void*, unsigned char);   // 0x00000001406C1D40
void* sub_00000001413CD0D0(void*, void*);   // 0x00000001413CD0D0

// 0x00000001413EEBE0
void sub_00000001413EEBE0(Object_1413EEBE0* pArg1)
{
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\deque.h"
    D2_ASSERT_TEXT(pArg1->n18 > 0, "m_size > 0");
    void* pLocal1 = (char*)pArg1->p10 + pArg1->n18 + -1;
    void* pLocal2 = sub_00000001413CD0D0(pArg1, pLocal1);
    unsigned char nLocal3;
    sub_00000001406C1D40(pLocal2, nLocal3);
    --pArg1->n18;
}
