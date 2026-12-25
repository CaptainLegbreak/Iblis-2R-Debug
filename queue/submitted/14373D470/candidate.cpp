// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14373D470;
struct Object_14373D470
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000143740DD0(void*);   // 0x0000000143740DD0

// 0x000000014373D470
void sub_000000014373D470(void* pArg1)
{
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740DD0(pArg1), "is_attached()");
    ((Object_14373D470*)pArg1)->p38 = nullptr;
    ((Object_14373D470*)pArg1)->p28 = sub_0000000140486430(&((Object_14373D470*)pArg1)->n10);
    ((Object_14373D470*)pArg1)->p30 = nullptr;
}
