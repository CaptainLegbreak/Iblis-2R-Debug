// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140479C60;
struct Object_140479C60
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

bool sub_0000000140479C60(Object_140479C60*);   // 0x0000000140479C60

// 0x0000000140479A30
bool sub_0000000140479A30(Object_140479C60* pArg1)
{
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_0000000140479C60(pArg1), "IsBool()");
    return pArg1->n0E == 10;
}
