// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14309B3F0;
struct Object_14309B3F0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void* sub_000000014309B4C0(void*);   // 0x000000014309B4C0

// 0x000000014309B3F0
int sub_000000014309B3F0(void* pArg1)
{
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\shader_file.h"
    D2_ASSERT_TEXT(((Object_14309B3F0*)sub_000000014309B4C0(pArg1))->n18 != -1, "Prefix().m_totalLength != InvalidLength");
    return ((Object_14309B3F0*)sub_000000014309B4C0(pArg1))->n18;
}
