// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405373D0;
struct Object_140537150;
struct Object_140537150
{
    long long _unk0x00[3];
};

extern Object_1405373D0 g_0000000149965C60[];   // 0x0000000149965C60

// 0x0000000140537150
void* sub_0000000140537150(int nArg1)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT_TEXT(nArg1 < 10, "state < NUM_CURSOR_STATES");
    return (Object_140537150*)g_0000000149965C60 + nArg1;
}
