// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143D1A500;
struct Object_143D1A500
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};

void* sub_0000000143C851D0(void*);   // 0x0000000143C851D0
void* sub_0000000143C86C00(void*);   // 0x0000000143C86C00
void* sub_0000000143D39CA0(void*, void*);   // 0x0000000143D39CA0
void* sub_0000000143D3A330(void*, void*, void*);   // 0x0000000143D3A330

// 0x0000000143D1A500
void* sub_0000000143D1A500(Object_143D1A500* pArg1, void* pArg2)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n20, "!m_submitted", "You cannot add elements to an already submitted transaction.");
    if (sub_0000000143D3A330(sub_0000000143C851D0(&pArg1->n08), sub_0000000143C86C00(&pArg1->n08), pArg2) == sub_0000000143C86C00(&pArg1->n08))
    {
        void* pLocal1 = &pArg1->n08;
        sub_0000000143D39CA0(pLocal1, pArg2);
    }
    return pArg1;
}
