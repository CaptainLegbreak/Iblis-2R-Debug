// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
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

struct Object_143F1FC50;
struct Object_143F21B00;
struct Object_143F21B00
{
    void* sub_0000000143F21B00(void* pArg2, unsigned int nArg3);
    char _unk0x00[0x300];
    void* m_viewModel;                      // 0x300
};

void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001416A3630(void*);   // 0x00000001416A3630
void* sub_0000000143F1F700(Object_143F1FC50*, void*, unsigned char);   // 0x0000000143F1F700
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void* sub_0000000143F238A0(void*);   // 0x0000000143F238A0
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F21B00
void* Object_143F21B00::sub_0000000143F21B00(void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = sub_00000001416A3630(this);
    Object_143F1FC50* ruleDetailsWidget = (Object_143F1FC50*)sub_0000000143F238A0(pLocal1);
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    if (!BC_VERIFIED(m_viewModel && ruleDetailsWidget, "m_viewModel && ruleDetailsWidget"))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_000000014041BE00(pArg2);
        return pArg2;
    }
    void* pLocal2 = this->m_viewModel;
    void* pLocal3 = sub_0000000143FB47B0(pLocal2, (unsigned short)nArg3);
    if (pLocal3)
    {
        sub_0000000143F1F700(ruleDetailsWidget, pArg2, sub_0000000143F20AA0(pLocal3));
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_000000014041BE00(pArg2);
    return pArg2;
}
