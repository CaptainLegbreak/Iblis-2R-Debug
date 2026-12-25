// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414D2300;
struct Object_1414D2300
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001414D4F30(void*);   // 0x00000001414D4F30
void* sub_00000001414D5C00(void*, void*);   // 0x00000001414D5C00

// 0x00000001414D2300
void* sub_00000001414D2300(void* pArg1, void* pArg2)
{
    Object_1414D2300* pLocal1 = (Object_1414D2300*)sub_00000001414D5C00(pArg1, pArg2);
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\vector_map.h"
    D2_ASSERT_TEXT((void*)sub_00000001414D4F30(pArg1) != (void*)pLocal1, "base_type::end() != it");
    return &pLocal1->n08;
}
