// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_14373DD80;
struct Object_14373DD80
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14373DD80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50

// 0x000000014373DD80
void sub_000000014373DD80(Object_14373DD80* pArg1)
{
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)((char*)pArg1 - 88)), "is_attached()");
    ((Interface_14373DD80*)pArg1->p10)->vf3();
}
