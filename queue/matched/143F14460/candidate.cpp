// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_1415FD020;
struct Object_143F14460;
struct Object_143F14460
{
    void sub_0000000143F14460(unsigned char nArg2);
    char _unk0x00[0x830];
    Object_1415FD020* m_enabledToggle;      // 0x830
};

void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000143F14460
void Object_143F14460::sub_0000000143F14460(unsigned char nArg2)
{
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleSummaryListItem.cpp"
    if (BC_VERIFIED(m_enabledToggle, "m_enabledToggle"))
    {
        Object_1415FD020* pLocal1 = this->m_enabledToggle;
        sub_00000001415FBDC0(pLocal1, nArg2);
    }
}
