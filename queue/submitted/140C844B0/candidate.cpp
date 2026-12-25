// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C844B0;
struct Object_140C844B0
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x25F];
    int n4E0;                           // 0x4E0
};

bool sub_0000000140C8ED30(void*);   // 0x0000000140C8ED30

// 0x0000000140C844B0
int ClientHasSaveData(void* pArg1)
{
    Object_140C844B0* ptClient = (Object_140C844B0*)pArg1;
#line 2491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (ptClient->n4E0 & 16 && !sub_0000000140C8ED30(&ptClient->n280))
    {
        return 1;
    }
    return 0;
}
