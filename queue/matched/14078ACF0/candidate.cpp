// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14038FF10;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* GetPanel(void*);   // 0x000000014158F760

// 0x000000014078ACF0
void sub_000000014078ACF0(void* pArg1)
{
    void* pLocal1 = GetPanel((void*)"DismissableModal");
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1), "deceasedHardcoreModal && deceasedHardcoreModal->GetVisible()");
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT_TEXT(!sub_000000014039CEC0(sub_0000000140367E00()), "!UnitGetControl()");
}
