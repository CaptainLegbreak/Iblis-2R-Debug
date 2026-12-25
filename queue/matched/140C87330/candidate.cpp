// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C87330;
struct Object_140C87330
{
    char _unk0x00[0x998];
    int n998;                           // 0x998
};


// 0x0000000140C87330
void ClientSetClientHasShareData(void* hClient, int nArg2)
{
#line 2941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C87330* pLocal1 = (Object_140C87330*)hClient;
    pLocal1->n998 = nArg2;
}
