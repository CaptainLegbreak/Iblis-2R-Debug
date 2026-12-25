// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE8E0(D2AssertSite*, const char*, ...);   // 0x00000001403AE8E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_00000001415F2B80_Object;
struct Object_143F60900;
struct Object_143F60900
{
    char _unk0x00[0x5B0];
    void* p5B0;                         // 0x5B0
    void* p5B8;                         // 0x5B8
    void* p5C0;                         // 0x5C0
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000143F60900
void sub_0000000143F60900(Object_143F60900* pArg1)
{
    pArg1->p5B0 = sub_000000014069D660(pArg1, (void*)"BindingName");
    pArg1->p5B8 = sub_000000014069D660(pArg1, (void*)"PrimaryKeyName");
    pArg1->p5C0 = sub_000000014069D660(pArg1, (void*)"SecondaryKeyName");
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\KeyBindingItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p5B0 && pArg1->p5B8 && pArg1->p5C0, "m_bindingName && m_primaryKeyName && m_secondaryKeyName", "KeyBindingItemWidget must have BindingName, PrimaryKeyName, SecondaryKeyName");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
