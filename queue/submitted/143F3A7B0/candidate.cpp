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

struct Object_143F15EF0;
struct Object_143F3A7B0;
struct Object_143FABAF0;
struct Object_143F3A7B0
{
    char _unk0x00[0x2A0];
    Object_143F15EF0* p2A0;                 // 0x2A0
    Object_143FABAF0* p2A8;                 // 0x2A8
    char _unk0x2B0[0x8];
    void* p2B8;                             // 0x2B8
    char _unk0x2C0[0x8];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
bool sub_0000000143FABAF0(Object_143FABAF0*, void*, void*);   // 0x0000000143FABAF0

// 0x0000000143F3A7B0
void sub_0000000143F3A7B0(Object_143F3A7B0* pArg1)
{
    if (!
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameProfileModal.cpp"
        BC_VERIFIED(pArg1->p2B8, "m_profileNameTextBox") || sub_00000001403975D0(sub_00000001408F4AF0(pArg1->p2B8)))
        return;
    void* pLocal1 = sub_00000001408F4AF0(pArg1->p2B8);
    Object_143FABAF0* pLocal2 = pArg1->p2A8;
    bool bLocal3 = sub_0000000143FABAF0(pLocal2, &pArg1->n2C8, pLocal1);
    if (bLocal3 && 
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRenameProfileModal.cpp"
        BC_VERIFIED(pArg1->p2A0, "m_parent"))
    {
        pArg1->p2A0->sub_0000000143F15EF0();
        sub_0000000143F38C30(pArg1);
    }
}
