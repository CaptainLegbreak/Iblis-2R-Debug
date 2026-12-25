// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14373DA30;
struct Object_14373DA30_1;
struct Object_14373DA30_1
{
    virtual void Slot0();
    virtual int Slot1();
};
struct Object_14373DA30
{
    char _unk0x00[0x8];
    Object_14373DA30_1* p08;                // 0x08
};

void* sub_0000000140396860(void*);   // 0x0000000140396860
bool sub_0000000143740E10(void*);   // 0x0000000143740E10

// 0x000000014373DA30
void* sub_000000014373DA30(Object_14373DA30* pArg1)
{
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E10((char*)pArg1 - 48), "is_attached()");
    return (void*)((unsigned long long)(unsigned int)pArg1->p08->Slot1() + (*(long long*)((char*)pArg1 - 16) - (long long)sub_0000000140396860((char*)pArg1 - 40)));
}
