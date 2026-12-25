// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141A0E4D0;
struct Object_141A0E4D0_1;
struct Object_141A0E4D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x49];
    unsigned char n52;                  // 0x52
};
struct Object_141A0E4D0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000141A0E970(void*, void*);   // 0x0000000141A0E970
void* sub_0000000141A0EBE0(void*);   // 0x0000000141A0EBE0

// 0x0000000141A0E4D0
void sub_0000000141A0E4D0(Object_141A0E4D0* pArg1, void* pArg2)
{
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\NGPAD\\Event.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000141A0EBE0(&pArg1->n08) >= (void*)8, "m_values.size() >= MaxEventValuesLength", "Events cannot have more than eight values");
    void* pLocal1 = &pArg1->n08;
    ((Object_141A0E4D0_1*)sub_0000000141A0E970(pLocal1, (void*)(unsigned long long)(unsigned int)pArg1->n52))->p00 = pArg2;
    ++pArg1->n52;
}
