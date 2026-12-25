// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C86E60;
struct Object_140C86E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};


// 0x0000000140C86E60
void ClientSetState(void* pArg1, int nArg2)
{
    Object_140C86E60* ptClient = (Object_140C86E60*)pArg1;
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n04 = nArg2;
}
