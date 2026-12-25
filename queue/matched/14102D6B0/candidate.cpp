// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
};

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int sub_000000014102D780(void*, int, int, int, unsigned char);   // 0x000000014102D780

// 0x000000014102D6B0
int sub_000000014102D6B0(void* pArg1, UNIT* pArg2)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
    D2_ASSERT_TEXT(pArg2->dwUnitType == 4, "unit->eType == UNIT_ITEM");
    int nLocal1 = sub_0000000140A3F7E0(pArg2);
    int nLocal2 = sub_0000000140A40920(pArg2);
    int nLocal3 = sub_0000000140A41D30(pArg2);
    return sub_000000014102D780(pArg1, nLocal3, nLocal1, nLocal2, ITEMS_CheckItemFlag(pArg2, 16, 522, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp") ? true : false);
}
