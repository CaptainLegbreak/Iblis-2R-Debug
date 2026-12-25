// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143743470;
struct Object_143742C20;
struct Object_143742C20
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void* sub_0000000143743470(Object_143743470*);   // 0x0000000143743470

// 0x0000000143742C20
void sub_0000000143742C20(Object_143742C20* pArg1, unsigned int nArg2) noexcept
{
#line 660 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\stream.h"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 <= sub_0000000143743470((Object_143743470*)((char*)pArg1 - 24)), "position <= size()");
    pArg1->p20 = (char*)pArg1->p28 + nArg2;
}
