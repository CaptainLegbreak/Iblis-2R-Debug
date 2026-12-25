// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408DB8B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143D1A770;
struct Object_143D1A770_1;
struct Object_143D1A770
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143D1A770_1
{
    void* _unk0x00[4];
};

struct Object_143D1A5D0
{
    void* sub_0000000143D1A5D0(void*);   // 0x0000000143D1A5D0
    void* _unk0x00[1];
};
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143D1ADC0(void*, void*, unsigned char, void*, void*);   // 0x0000000143D1ADC0

// 0x0000000143D1A770
void* sub_0000000143D1A770(Object_143D1A770* pArg1, void* pArg2, void* pArg3)
{
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n20, "!m_submitted", "You cannot filter elements [by battletag] out of an already submitted transaction.");
    Object_143D1A770_1 tLocal1;
    sub_0000000143C7A760(&tLocal1);
    sub_0000000143D1ADC0(pArg1, pArg2, 0, &tLocal1, pArg3);
    void* pLocal2 = ((Object_143D1A5D0*)pArg1)->sub_0000000143D1A5D0(&tLocal1);
    sub_0000000143C7C240(&tLocal1);
    return pLocal2;
}
