// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432A9C50;
struct Object_1432A9C50_1;
struct Object_1432A9C50_2;
struct Object_1432BA2A0_Arg3;
struct Object_1432BA2A0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1432A9C50_2
{
    void* _unk0x00[3];
};
struct Object_1432A9C50_1
{
    void* _unk0x00[3];
};
struct Object_1432A9C50
{
    void* _unk0x00[3];
};

bool sub_00000001432AFC80(void*, void*);   // 0x00000001432AFC80
void* sub_00000001432B9370(void*, void*);   // 0x00000001432B9370
void* sub_00000001432BA2A0(void*, void*, Object_1432BA2A0_Arg3);   // 0x00000001432BA2A0
void* sub_00000001432BCDA0(void*, void*, void*);   // 0x00000001432BCDA0

// 0x00000001432A9C50
void* sub_00000001432A9C50(void* pArg1, void* pArg2)
{
    Object_1432A9C50 tLocal1;
    sub_00000001432BCDA0(pArg1, &tLocal1, pArg2);
    Object_1432A9C50_1 tLocal2;
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.h"
    D2_ASSERT_TEXT(sub_00000001432AFC80(&tLocal1, sub_00000001432B9370(pArg1, &tLocal2)), "it != c.end()");
    Object_1432A9C50 tLocal3;
    tLocal3 = tLocal1;
    Object_1432A9C50_2 tLocal4;
    return sub_00000001432BA2A0(pArg1, &tLocal4, *(Object_1432BA2A0_Arg3*)(&tLocal3));
}
