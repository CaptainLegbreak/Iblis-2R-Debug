// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A9E2B0;
struct Object_144A9E2B0
{
    char _unk0x00[0x20];
};

void* sub_0000000144A9DBB0(void*);   // 0x0000000144A9DBB0
bool sub_0000000144A9E0F0(void*);   // 0x0000000144A9E0F0

// 0x0000000144A9E2B0
void* sub_0000000144A9E2B0(unsigned int* pArg1)
{
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_0000000144A9E0F0(pArg1), "IsObject()");
    return &((Object_144A9E2B0*)sub_0000000144A9DBB0(pArg1))[(unsigned long long)*pArg1];
}
