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

struct Object_143F3F3C0;
struct Object_143F3F3C0
{
    void sub_0000000143F3F3C0();
    char _unk0x00[0x2A0];
    void* m_parent;                         // 0x2A0
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
};

bool sub_0000000140641860(void*, void*);   // 0x0000000140641860
void sub_0000000143F16120(void*);   // 0x0000000143F16120
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0

// 0x0000000143F3F3C0
void Object_143F3F3C0::sub_0000000143F3F3C0()
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143F1D4A0(this->p2A8);
    if (pLocal2)
        bLocal1 = sub_0000000140641860(pLocal2, this->p2B8);
    if (bLocal1)
    {
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterDeleteRuleModal.cpp"
        if (BC_VERIFIED(m_parent, "m_parent"))
            sub_0000000143F16120(this->m_parent);
    }
}
