// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143740E50
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000143740C90(void*);   // 0x0000000143740C90
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50

// 0x000000014373D720
void sub_000000014373D720(void* pArg1)
{
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)pArg1), "is_attached()");
    sub_0000000143740C90(&((Object_143740E50*)pArg1)->n19);
    ((Object_143740E50*)pArg1)->p50 = nullptr;
    ((Object_143740E50*)pArg1)->p38 = sub_0000000140486430(&((Object_143740E50*)pArg1)->n20);
    ((Object_143740E50*)pArg1)->p40 = nullptr;
    ((Object_143740E50*)pArg1)->p48 = sub_0000000140486430(&((Object_143740E50*)pArg1)->n20);
}
