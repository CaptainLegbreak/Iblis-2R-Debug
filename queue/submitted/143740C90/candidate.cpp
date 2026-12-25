// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740C90;
struct Object_143740C90_1;
struct Object_143740C90_2;
struct Object_143740C90_3;
struct Object_143740C90_4;
struct Object_143740C90_5;
struct Object_143740C90_6;
struct Object_143740E50;
struct Object_143740C90_6
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143740C90_5
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143740C90_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143740C90_3
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
};
struct Object_143740C90_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143740C90_1
{
    char _unk0x00[0x50];
    Object_143740C90* p50;                  // 0x50
};
struct Object_143740C90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001434D8D30(void*, void*, void*);   // 0x00000001434D8D30
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_00000001437428C0(void*);   // 0x00000001437428C0

// 0x0000000143740C90
void sub_0000000143740C90(void* pArg1)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\stream.h"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_00000001437428C0(pArg1)), "self().is_attached()");
    sub_00000001434D8D30(&((Object_143740C90_1*)sub_00000001437428C0(pArg1))->p50->n08, sub_0000000140486430(&((Object_143740C90_2*)sub_00000001437428C0(pArg1))->n20), (void*)(((Object_143740C90_3*)sub_00000001437428C0(pArg1))->n48 - (long long)sub_0000000140486430(&((Object_143740C90_4*)sub_00000001437428C0(pArg1))->n20)));
    ((Object_143740C90_5*)sub_00000001437428C0(pArg1))->p48 = sub_0000000140486430(&((Object_143740C90_6*)sub_00000001437428C0(pArg1))->n20);
}
