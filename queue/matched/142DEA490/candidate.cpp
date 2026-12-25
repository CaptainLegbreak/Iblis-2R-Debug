// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2UnknownExceptionStrc;
struct Object_142DEA490;
struct Object_142DEA490
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern char g_000000014B01D1C0[];   // 0x000000014B01D1C0
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
D2UnknownExceptionStrc* sub_0000000141B3CC60(D2UnknownExceptionStrc*);   // 0x0000000141B3CC60
void* sub_0000000142DE7CF0(void*, void*);   // 0x0000000142DE7CF0
bool sub_0000000142E69660(void*);   // 0x0000000142E69660
void sub_0000000142E6B8F0(void*);   // 0x0000000142E6B8F0

// 0x0000000142DEA490
void sub_0000000142DEA490(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    sub_0000000141B3CC60((D2UnknownExceptionStrc*)(&nLocal1));
    Object_142DEA490* pLocal2 = (Object_142DEA490*)sub_0000000142DE7CF0(g_000000014B01D1C0, (void*)(unsigned long long)(unsigned int)sub_0000000141A5D650(&nLocal1));
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(!sub_0000000142E69660(&pLocal2->n20), "!record.spanScopes.empty()");
    sub_0000000142E6B8F0(&pLocal2->n20);
}
