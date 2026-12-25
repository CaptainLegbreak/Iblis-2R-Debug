// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E96C0;
struct Object_1434E96C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0

// 0x00000001434E96C0
void sub_00000001434E96C0(Object_1434E96C0* pArg1, void* pArg2) noexcept
{
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(!sub_00000001434E94E0(pArg1), "!is_open()");
    pArg1->p18 = pArg2;
}
