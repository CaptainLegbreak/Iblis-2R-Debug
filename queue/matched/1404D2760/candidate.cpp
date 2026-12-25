// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404D2760;
struct Object_1404D2760_1;
struct Object_1404D2760
{
    int _unk0x00[7];
};
struct Object_1404D2760_1
{
    int _unk0x00[7];
};

extern char g_0000000149D5FA60[];   // 0x0000000149D5FA60
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001404D26D0();   // 0x00000001404D26D0

// 0x00000001404D2760
void* sub_00000001404D2760(int nArg1)
{
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp"
    D2_ASSERT_TEXT(nArg1 >= 0 && nArg1 < 16, "index >= 0 && index < MAX_HOTKEYS");
    if (sub_0000000140336790())
    {
        return (Object_1404D2760*)g_0000000149D5FC70 + (nArg1 + sub_00000001404D26D0());
    }
    return (Object_1404D2760_1*)g_0000000149D5FA60 + nArg1;
}
