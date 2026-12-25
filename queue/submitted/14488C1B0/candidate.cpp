// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14488C1B0;
struct Object_14488C1B0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001448A9510(void*);   // 0x00000001448A9510
void* sub_00000001448A95B0(void*);   // 0x00000001448A95B0

// 0x000000014488C1B0
void* sub_000000014488C1B0(Object_14488C1B0* pArg1)
{
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp"
    D2_ASSERT_TEXT(sub_00000001448A9510(&pArg1->n00), "m_tEmailCredentials");
    return sub_00000001448A95B0(&pArg1->n00);
}
