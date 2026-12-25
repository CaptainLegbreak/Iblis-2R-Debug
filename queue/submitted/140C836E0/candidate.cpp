// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C836E0;
struct Object_140C836E0
{
    char _unk0x00[0x68C];
    int n68C;                           // 0x68C
};


// 0x0000000140C836E0
void ClientSetExpLoss(void* pArg1, int nArg2)
{
    Object_140C836E0* pLocal1 = (Object_140C836E0*)pArg1;
#line 2675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "nExpLoss >= 0");
    pLocal1->n68C = nArg2;
}
