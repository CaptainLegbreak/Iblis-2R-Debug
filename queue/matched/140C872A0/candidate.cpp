// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C872A0;
struct Object_140C872A0_1;
struct Object_140C872A0_2;
struct Object_140C872A0
{
    void* p00;                          // 0x00
};
struct Object_140C872A0_1
{
    char _unk0x00[0x980];
    unsigned char n980;                 // 0x980
};
struct Object_140C872A0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430

// 0x0000000140C872A0
void ClientGetShareData(void* hClient, Object_140C872A0* pArg2, Object_140C872A0_2* pArg3)
{
#line 2931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140C872A0_1* pLocal1 = (Object_140C872A0_1*)hClient;
    pArg2->p00 = sub_0000000140486430(&pLocal1->n980);
    pArg3->n00 = (unsigned char)(long long)sub_000000014039A0F0(&pLocal1->n980);
}
