// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A0AA70;
struct Object_140A0AA70
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0

// 0x0000000140A0AA70
bool sub_0000000140A0AA70(void* pArg1)
{
    Object_140A0AA70* ptEnv = (Object_140A0AA70*)sub_000000014090D9B0(pArg1);
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(ptEnv, "ptEnv");
    return ptEnv->n34 ? true : false;
}
