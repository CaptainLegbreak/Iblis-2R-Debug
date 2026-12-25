// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035DCE0;
struct Object_1403DC950;
struct Object_1405318A0;
struct Object_1405318A0
{
    char _unk0x00[0x10];
};
struct Object_1403DC950
{
    unsigned int n00;                       // 0x00
};

void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950

// 0x00000001405318A0
void* sub_00000001405318A0(void* pArg1, unsigned int nArg2)
{
#line 1589 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(nArg2 < ((Object_1403DC950*)pArg1)->n00, "index < data_.a.size");
    return &((Object_1405318A0*)sub_000000014035DCE0((Object_14035DCE0*)pArg1))[(unsigned long long)nArg2];
}
