// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140CB94C0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_144013B30;
struct Object_144013B30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0

// 0x0000000144013B30
void* sub_0000000144013B30(Object_144013B30* pArg1, void* baseWidget, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = baseWidget;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = pArg5;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    pArg1->n40 = 1;
    pArg1->n41 = 1;
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterOptionsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(baseWidget, "baseWidget", "Missing base widget for character option");
    void* pLocal1 = pArg1->p00;
    pArg1->p08 = sub_0000000140FC06B0(pLocal1, pArg3);
    void* pLocal2 = pArg1->p00;
    pArg1->p10 = sub_0000000140FC06B0(pLocal2, pArg4);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterOptionsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140CB94C0(pArg1->p08 && pArg1->p10, "m_first && m_second", "Missing toggle button for character option");
    void* pLocal3 = pArg1->p08;
    pArg1->p20 = sub_00000001406994F0(pLocal3, (void*)"ButtonDescription");
    void* pLocal4 = pArg1->p10;
    pArg1->p28 = sub_00000001406994F0(pLocal4, (void*)"ButtonDescription");
    return pArg1;
}
