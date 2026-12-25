// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_144014370;
struct Object_144014370
{
    void sub_0000000144014370(void* pArg2, void* pArg3);
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* m_firstFlagWidget;                // 0x30
    void* m_secondFlagWidget;               // 0x38
};

void* sub_0000000140366710(void*, void*);   // 0x0000000140366710

// 0x0000000144014370
void Object_144014370::sub_0000000144014370(void* pArg2, void* pArg3)
{
    void* pLocal1 = this->p00;
    this->m_firstFlagWidget = sub_0000000140366710(pLocal1, pArg2);
    void* pLocal2 = this->p00;
    this->m_secondFlagWidget = sub_0000000140366710(pLocal2, pArg3);
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterOptionsPanel.cpp"
    D2_ASSERT_MESSAGE(m_firstFlagWidget && m_secondFlagWidget, "Unable to find flag widgets");
}
