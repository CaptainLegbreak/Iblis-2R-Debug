// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C84540;
struct Object_140C84540
{
    char _unk0x00[0x608];
    unsigned char n608;                 // 0x608
};


// 0x0000000140C84540
void* ClientGetPlayerData(void* hClient)
{
#line 2870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C84540* pLocal1 = (Object_140C84540*)hClient;
    return &pLocal1->n608;
}
