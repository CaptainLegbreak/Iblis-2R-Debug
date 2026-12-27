// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C846F0;
struct Object_140C846F0_1;
struct Object_140C846F0
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140C846F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x624];
    void* p628;                         // 0x628
};


// 0x0000000140C846F0
void* GameGetClientByID(Object_140C846F0* ptGame, int nArg2)
{
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140C846F0_1* pLocal1 = (Object_140C846F0_1*)ptGame->p138;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return pLocal1;
        }
        pLocal1 = (Object_140C846F0_1*)pLocal1->p628;
    }
    return 0;
}
