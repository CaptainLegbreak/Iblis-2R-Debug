// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350C830;
struct Object_14350C830
{
    void* sub_000000014350C830();
    unsigned long long m_basedest;          // 0x00
    char _unk0x08[0x8];
    unsigned long long m_currdest;          // 0x10
};

// 0x000000014350C830
void* Object_14350C830::sub_000000014350C830()
{
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT((m_currdest) >= (m_basedest));
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)(this->m_currdest - this->m_basedest) <= 0x7FFFFFFF, "((ptrdiff_t)((m_currdest)-(m_basedest))) <= 0x7FFFFFFF");
    return (void*)(this->m_currdest - this->m_basedest);
}
