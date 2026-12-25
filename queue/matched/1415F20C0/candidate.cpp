// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Object_140513110;
struct D2UIWidgetStrc
{
    char _unk0x00[0x170];
    D2UIWidgetStrc* p170;                   // 0x170
    bool b178;                              // 0x178
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80

// 0x00000001415F20C0
void sub_00000001415F20C0(D2UIWidgetStrc* pArg1)
{
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    if (sub_0000000140336790())
    {
        pArg1->b178 = sub_0000000140536DC0();
        if (pArg1->b178)
            sub_0000000140536DD0(0);
    }
    pArg1->p170 = (D2UIWidgetStrc*)sub_00000001408AF1E0(sub_000000014158F8B0());
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Modal.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p170 != pArg1, "m_lastFocusedPanel != this", "Last focused panel set to currently opened modal");
    sub_00000001415B5F80(pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
