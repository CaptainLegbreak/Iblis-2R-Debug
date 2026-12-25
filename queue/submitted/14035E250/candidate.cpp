// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14035E5E0;
struct Object_14035E5E0
{
    int n00;                                // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                     // 0x0E
};

int sub_000000014035DD60(char*);   // 0x000000014035DD60
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0

// 0x000000014035E250
int sub_000000014035E250(Object_14035E5E0* pArg1)
{
#line 1778 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg1), "IsString()");
    return pArg1->n0E & 0x1000 ? sub_000000014035DD60((char*)(&pArg1->n00)) : pArg1->n00;
}
