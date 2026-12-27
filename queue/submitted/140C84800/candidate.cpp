// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140472C10;
struct D2ClientStrc;
struct Object_140C84800_1;
struct D2ClientStrc
{
    char _unk0x00[0x764];
    unsigned char n764;                 // 0x764
    char _unk0x765[0x207];
    int n96C;                           // 0x96C
    int n970;                           // 0x970
    unsigned char n974;                 // 0x974
};
struct Object_140C84800_1
{
    void* _unk0x00[5];
};

extern char g_0000000149EA98E0[];   // 0x0000000149EA98E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140472C10(Object_140472C10*, void*, void*);   // 0x0000000140472C10
int ClientGetID(void*);   // 0x0000000140C82180
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C84800
void ClientSetQueuedPacketData(D2ClientStrc* ptClient, void* pArg2, int nArg3, int nArg4)
{
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(nArg3 > 0 && (unsigned long long)(long long)nArg3 < 520, "len > 0 && len < MAX_PACKET_SIZE");
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 > 520)
    {
        return;
    }
    memcpy(&ptClient->n764, pArg2, (long long)nArg3);
    ptClient->n96C = nArg3;
    ptClient->n970 = nArg4;
    ptClient->n974 = 25;
    int nLocal1 = ClientGetID(ptClient);
    Object_140C84800_1 tLocal2;
    sub_0000000140472C10((Object_140472C10*)g_0000000149EA98E0, &tLocal2, &nLocal1);
}
