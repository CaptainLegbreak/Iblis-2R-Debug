// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EAE640;
struct Object_142EAE640
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC];
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0xB];
    unsigned char nD0;                      // 0xD0
};

extern char g_0000000147AD68E0[];   // 0x0000000147AD68E0
float sub_000000014110BC90(void*);   // 0x000000014110BC90
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000142EAE8C0(void*);   // 0x0000000142EAE8C0
void sub_0000000142EB0FF0(void*);   // 0x0000000142EB0FF0

// 0x0000000142EAE640
float sub_0000000142EAE640(Object_142EAE640* pArg1)
{
    pArg1->p00 = g_0000000147AD68E0;
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_timeline_asset.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A22140(&pArg1->nC4), "m_useCount == 0");
    sub_0000000142EAE8C0(pArg1);
    sub_0000000142EB0FF0(&pArg1->nD0);
    return sub_000000014110BC90(pArg1);
}
