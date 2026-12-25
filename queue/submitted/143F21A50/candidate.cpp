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

struct Object_143F21A50;
struct Object_143F21A50
{
    void sub_0000000143F21A50(void* pArg2, unsigned int nArg3);
    char _unk0x00[0x300];
    void* m_viewModel;                      // 0x300
};

void sub_0000000143F1F7C0(void*, void*);   // 0x0000000143F1F7C0
void* sub_0000000143F238A0(void*);   // 0x0000000143F238A0
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F21A50
void Object_143F21A50::sub_0000000143F21A50(void* pArg2, unsigned int nArg3)
{
    void* rdListItem = sub_0000000143F238A0(pArg2);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFIED(rdListItem && m_viewModel, "rdListItem && m_viewModel"))
        return;
    void* pLocal1 = this->m_viewModel;
    void* pLocal2 = sub_0000000143FB47B0(pLocal1, (unsigned short)nArg3);
    if (pLocal2)
        sub_0000000143F1F7C0(rdListItem, pLocal2);
}
