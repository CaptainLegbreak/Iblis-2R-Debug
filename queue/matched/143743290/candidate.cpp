// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143743290;
struct Object_143743290_1;
struct Object_143743290_2;
struct Object_143743290_2
{
    char _unk0x00[0x38];
    Object_143743290_1* p38;                // 0x38
};
struct Object_143743290_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int);
};
struct Object_143743290
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143740B60(void*);   // 0x0000000143740B60
bool sub_0000000143740E10(void*);   // 0x0000000143740E10
void* sub_0000000143742A80(void*);   // 0x0000000143742A80

// 0x0000000143743290
void sub_0000000143743290(void* pArg1, int nArg2)
{
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E10(sub_0000000143742A80(pArg1)), "self().is_attached()");
    sub_0000000143740B60(&((Object_143743290*)sub_0000000143742A80(pArg1))->n08);
    Object_143743290_1* pLocal1 = ((Object_143743290_2*)sub_0000000143742A80(pArg1))->p38;
    pLocal1->Slot2(nArg2);
}
