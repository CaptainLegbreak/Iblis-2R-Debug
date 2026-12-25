// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142EEDEB0;
struct Object_142EEDEB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2024];
    unsigned char n2030;                // 0x2030
    char _unk0x2031[0x17];
    unsigned char n2048;                // 0x2048
};

void* sub_0000000142EE28B0(void*, void*, void*);   // 0x0000000142EE28B0
void* sub_0000000142EF1A80(void*);   // 0x0000000142EF1A80
void* sub_0000000142EF2790(void*);   // 0x0000000142EF2790
void sub_0000000142EF2D20(void*, void*);   // 0x0000000142EF2D20

// 0x0000000142EEDEB0
void* sub_0000000142EEDEB0(Object_142EEDEB0* pArg1, void* pArg2)
{
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\content_profiling.cpp"
    D2_ASSERT_TEXT_MESSAGE((pArg1->n08 == 2 || pArg1->n08 == 3), "m_type == NodeType::DrawStats || m_type == NodeType::DynamicEffectStats", "Node Type not supported to include GPU Stats");
    if (sub_0000000142EE28B0(sub_0000000142EF1A80(&pArg1->n2048), sub_0000000142EF2790(&pArg1->n2048), &pArg2) == sub_0000000142EF2790(&pArg1->n2048))
    {
        void* pLocal1 = &pArg1->n2048;
        sub_0000000142EF2D20(pLocal1, &pArg2);
    }
    else
    {
        pArg1->n2030 = 1;
    }
    return pArg1;
}
