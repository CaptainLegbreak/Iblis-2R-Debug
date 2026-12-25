// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14373D5A0;
struct Object_14373D5A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000143740B60(void*);   // 0x0000000143740B60
bool sub_0000000143740E10(void*);   // 0x0000000143740E10

// 0x000000014373D5A0
void sub_000000014373D5A0(void* pArg1)
{
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E10(pArg1), "is_attached()");
    sub_0000000143740B60(&((Object_14373D5A0*)pArg1)->n08);
    ((Object_14373D5A0*)pArg1)->p28 = nullptr;
    ((Object_14373D5A0*)pArg1)->p20 = sub_0000000140486430(&((Object_14373D5A0*)pArg1)->n08);
}
