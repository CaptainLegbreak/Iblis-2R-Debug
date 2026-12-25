// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144A8DD90;
struct Object_144A8DD90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};

bool sub_0000000144A93DA0(void*, void*);   // 0x0000000144A93DA0
bool sub_0000000144A9E0F0(void*);   // 0x0000000144A9E0F0
bool sub_0000000144A9E130(void*);   // 0x0000000144A9E130
void* sub_0000000144A9E240(void*);   // 0x0000000144A9E240
void* sub_0000000144A9E2B0(void*);   // 0x0000000144A9E2B0

// 0x0000000144A8DD90
void* sub_0000000144A8DD90(void* pArg1, void* pArg2)
{
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_0000000144A9E0F0(pArg1), "IsObject()");
#line 1256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_0000000144A9E130(pArg2), "name.IsString()");
    Object_144A8DD90* pLocal1 = (Object_144A8DD90*)sub_0000000144A9E240(pArg1);
    for (; (void*)pLocal1 != (void*)sub_0000000144A9E2B0(pArg1); ++pLocal1)
    {
        if (sub_0000000144A93DA0(pArg2, &pLocal1->n00))
            break;
    }
    return pLocal1;
}
