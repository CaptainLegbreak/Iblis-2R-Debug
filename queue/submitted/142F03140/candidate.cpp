// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1431E2C60;
struct Object_142F03140;
struct Object_142F03140
{
    char _unk0x00[0x5948];
    unsigned char n5948;                // 0x5948
    char _unk0x5949[0x61F];
    unsigned char n5F68;                // 0x5F68
};

void sub_0000000142F02F60(void*);   // 0x0000000142F02F60
void sub_00000001431E2C60(Object_1431E2C60*);   // 0x00000001431E2C60

// 0x0000000142F03140
void sub_0000000142F03140(Object_142F03140* pArg1)
{
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is extraordinarily unsafe to Shutdown a RenderGraph while it is executing!");
    sub_0000000142F02F60(pArg1);
    sub_00000001431E2C60((Object_1431E2C60*)(&pArg1->n5948));
}
