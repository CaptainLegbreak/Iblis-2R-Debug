// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1432AA330;
struct Object_1432AA330
{
    void* _unk0x00[3];
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_00000001432AA790(void*);   // 0x00000001432AA790
void* sub_00000001432BE5F0(void*, void*, void*);   // 0x00000001432BE5F0

// 0x00000001432AA330
void sub_00000001432AA330(void* pArg1, void* pArg2)
{
    Object_1432AA330 tLocal1;
    sub_00000001432BE5F0(pArg1, &tLocal1, pArg2);
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\debug\\debug_backend.h"
    D2_ASSERT_TEXT(tLocal1.n18, "pair.second");
    if (0)
        sub_00000001432AA790(&tLocal1);
}
