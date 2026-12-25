// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405371D0;

extern int g_0000000149DC7298;   // 0x0000000149DC7298
extern float g_0000000149DC72A0;   // 0x0000000149DC72A0
void* sub_0000000140537150(int);   // 0x0000000140537150
bool StateIsAnimated(Object_1405371D0*);   // 0x00000001405371D0

// 0x0000000140537250
void sub_0000000140537250(int nArg1, float fArg2)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Cursor.cpp"
    D2_ASSERT_TEXT(StateIsAnimated((Object_1405371D0*)sub_0000000140537150(nArg1)), "StateIsAnimated(GetStateInfo(state))");
    g_0000000149DC7298 = nArg1;
    g_0000000149DC72A0 = fArg2;
}
