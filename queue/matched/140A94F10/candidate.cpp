// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A94F10;
struct Object_140A94F10
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_0000000140ACFFE0(void*, void*);   // 0x0000000140ACFFE0
void* sub_0000000140AD1F50(void*);   // 0x0000000140AD1F50

// 0x0000000140A94F10
void sub_0000000140A94F10(Object_140A94F10* pArg1, void* pArg2)
{
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT(sub_0000000140AD1F50(&pArg1->n38) < pArg2, "ptTC->entries.size() < nodes");
    void* pLocal1 = &pArg1->n38;
    sub_0000000140ACFFE0(pLocal1, pArg2);
}
