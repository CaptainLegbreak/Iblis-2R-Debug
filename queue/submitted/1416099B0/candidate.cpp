// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x00000001416099B0
void sub_00000001416099B0(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p170 = sub_00000001408AEB40(pArg1, (void*)"IMECandidateList");
#line 1718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\InputTextBoxWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p170, "m_candidateListBox", "IME enabled textboxes must have a candidate list");
    sub_00000001415B01F0(pArg1);
}
