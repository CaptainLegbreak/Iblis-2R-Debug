// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct sub_00000001415F2B80_Object;
struct Object_143F88900;
struct Object_143F88900
{
    char _unk0x00[0x510];
    void* p510;                         // 0x510
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_0000000143F8A6C0(void*, void*);   // 0x0000000143F8A6C0

// 0x0000000143F88900
void sub_0000000143F88900(Object_143F88900* pArg1)
{
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
    pArg1->p510 = sub_0000000143F8A6C0(pArg1, (void*)"InputTextBox");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\DropGoldModal.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p510, "m_numericInputBox", "missing input box for drop gold modal");
}
