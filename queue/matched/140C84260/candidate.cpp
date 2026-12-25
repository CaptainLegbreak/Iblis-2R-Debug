// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C84260;
struct Object_140C84260
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x25F];
    int n4E0;                           // 0x4E0
};

void sub_0000000140C8EA50(void*);   // 0x0000000140C8EA50
void sub_0000000140C8EE50(void*);   // 0x0000000140C8EE50

// 0x0000000140C84260
void ClientClearSaveData(void* pArg1)
{
    Object_140C84260* ptClient = (Object_140C84260*)pArg1;
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    sub_0000000140C8EA50(&ptClient->n280);
    sub_0000000140C8EE50(&ptClient->n280);
    ptClient->n4E0 &= 0xFFFFFFEF;
}
