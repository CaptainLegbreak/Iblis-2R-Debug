// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406BC9C0(D2AssertSite*, const char*, ...);   // 0x00000001406BC9C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F50BD0;
struct Object_143F50BD0_1;
struct Object_143F50BD0_1
{
    char _unk0x00[0x28];
};
struct Object_143F50BD0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};

extern Object_143F50BD0_1 g_00000001489C7120[];   // 0x00000001489C7120

// 0x0000000143F50BD0
void* sub_0000000143F50BD0(Object_143F50BD0* pArg1)
{
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n558 == 0 || pArg1->n558 == 1, "m_attribute == AttributeBallType::Health || m_attribute == AttributeBallType::Mana", "Attribute type must be set");
    return &g_00000001489C7120[pArg1->n558];
}
