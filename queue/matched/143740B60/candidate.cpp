// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740B60;
struct Object_143740B60_1;
struct Object_143740B60_2;
struct Object_143740B60_3;
struct Object_143740B60_4;
struct Object_143740B60_5;
struct Object_143740B60_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143740B60_4
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143740B60_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143740B60_2
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_143740B60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143740B60
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001434D8D30(void*, void*, void*);   // 0x00000001434D8D30
bool sub_0000000143740E10(void*);   // 0x0000000143740E10
void* sub_0000000143742880(void*);   // 0x0000000143742880

// 0x0000000143740B60
void sub_0000000143740B60(void* pArg1)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\stream.h"
    D2_ASSERT_TEXT(sub_0000000143740E10(sub_0000000143742880(pArg1)), "self().is_attached()");
    sub_00000001434D8D30(((Object_143740B60*)sub_0000000143742880(pArg1))->p28, sub_0000000140486430(&((Object_143740B60_1*)sub_0000000143742880(pArg1))->n08), (void*)(((Object_143740B60_2*)sub_0000000143742880(pArg1))->n20 - (long long)sub_0000000140486430(&((Object_143740B60_3*)sub_0000000143742880(pArg1))->n08)));
    ((Object_143740B60_4*)sub_0000000143742880(pArg1))->p20 = sub_0000000140486430(&((Object_143740B60_5*)sub_0000000143742880(pArg1))->n08);
}
