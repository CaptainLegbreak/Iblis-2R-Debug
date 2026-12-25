// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C84120;
struct Object_140C84120
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
};

void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000140C8C2A0(void*, void*);   // 0x0000000140C8C2A0
void* sub_0000000140C8EF90(void*);   // 0x0000000140C8EF90

// 0x0000000140C84120
void* ClientGetSaveSectionData(void* pArg1, void* pArg2)
{
    Object_140C84120* ptClient = (Object_140C84120*)pArg1;
#line 2443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (pArg2 >= sub_0000000140C8EF90(&ptClient->n280))
    {
        return 0;
    }
    void* pLocal2 = &ptClient->n280;
    return sub_0000000140486430(sub_0000000140C8C2A0(pLocal2, pArg2));
}
