// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C87800;
struct Object_140C87800
{
    long long _unk0x00[2];
};

void sub_0000000140A70CA0(void*, void*, void*);   // 0x0000000140A70CA0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C87800
void sub_0000000140C87800(void* pArg1, void* pArg2, unsigned int nArg3)
{
#line 1004 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg3 >= 16 && pArg1, "size >= NUM_COMPONENTS && hPlayer != nullptr");
    memset(pArg2, 255, 16);
    Object_140C87800 tLocal1;
    sub_0000000140A70CA0(pArg1, &tLocal1, pArg2);
}
