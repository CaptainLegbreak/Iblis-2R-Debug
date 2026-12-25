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

struct Object_143F3D4B0;
struct Object_143F3D4B0
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
    void* p2A8;                             // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
    char _unk0x2C0[0x8];
    void* p2C8;                             // 0x2C8
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000143F16120(void*);   // 0x0000000143F16120
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
unsigned char sub_0000000143FABEC0(void*, void*, void*);   // 0x0000000143FABEC0

// 0x0000000143F3D4B0
void sub_0000000143F3D4B0(Object_143F3D4B0* pArg1)
{
    if (!
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameRuleModal.cpp"
        BC_VERIFIED(pArg1->p2B8, "m_ruleNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    void* pLocal2 = pArg1->p2A8;
    unsigned char nLocal3 = sub_0000000143FABEC0(pLocal2, pArg1->p2C8, pLocal1);
    if (nLocal3 && 
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameRuleModal.cpp"
        BC_VERIFIED(pArg1->p2A0, "m_parent"))
    {
        sub_0000000143F16120(pArg1->p2A0);
        sub_0000000143F38C30(pArg1);
    }
}
