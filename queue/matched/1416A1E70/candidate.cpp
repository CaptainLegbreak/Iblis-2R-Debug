// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1416A1E70;
struct Object_1416A1E70
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_00000001415B3C60(void*, void*);   // 0x00000001415B3C60

// 0x00000001416A1E70
void* sub_00000001416A1E70(Object_1416A1E70* pArg1)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\LayoutItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014069EDA0(&pArg1->n58) == (void*)1, "m_children.size() == 1", "LayoutItemWidgets must wrap a single child");
    void* pLocal1 = &pArg1->n58;
    return sub_000000014072C410(sub_00000001415B3C60(pLocal1, nullptr));
}
