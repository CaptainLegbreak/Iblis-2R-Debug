// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432AA250;
struct Object_1432AA250_1;
struct Object_1432AA250_2;
struct Object_1432BC550_Arg3;
struct Object_1432BC550_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1432AA250_2
{
    void* _unk0x00[3];
};
struct Object_1432AA250_1
{
    void* _unk0x00[3];
};
struct Object_1432AA250
{
    void* _unk0x00[3];
};

bool sub_00000001432AFBE0(void*, void*);   // 0x00000001432AFBE0
void* sub_00000001432B9610(void*, void*);   // 0x00000001432B9610
void* sub_00000001432BC550(void*, void*, Object_1432BC550_Arg3);   // 0x00000001432BC550
void* sub_00000001432BDA00(void*, void*, void*);   // 0x00000001432BDA00

// 0x00000001432AA250
void* sub_00000001432AA250(void* pArg1, void* pArg2)
{
    Object_1432AA250 tLocal1;
    sub_00000001432BDA00(pArg1, &tLocal1, pArg2);
    Object_1432AA250_1 tLocal2;
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.h"
    D2_ASSERT_TEXT(sub_00000001432AFBE0(&tLocal1, sub_00000001432B9610(pArg1, &tLocal2)), "it != c.end()");
    Object_1432AA250_2 tLocal3;
    return sub_00000001432BC550(pArg1, &tLocal3, *(Object_1432BC550_Arg3*)(&tLocal1));
}
