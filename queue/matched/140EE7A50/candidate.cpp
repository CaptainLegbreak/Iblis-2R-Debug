// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140EE7A50;
struct Object_140EE7A50
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};


// 0x0000000140EE7A50
void sub_0000000140EE7A50(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140EE7A50* ptAi = (Object_140EE7A50*)pArg2;
#line 5249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
    D2_ASSERT_TEXT(ptAi, "ptAi");
    ptAi->n48 = nArg3;
    ptAi->n4C = nArg4;
}
