// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419839C0;
struct Object_1419D37E0;
struct Object_1419D37E0
{
    int* p00;                               // 0x00
    void** p08;                             // 0x08
};

bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_000000014041E530(void*);   // 0x000000014041E530
int sub_00000001419839C0(Object_1419839C0*);   // 0x00000001419839C0

// 0x00000001419D37E0
bool sub_00000001419D37E0(Object_1419D37E0* pArg1, Object_1419839C0* pArg2)
{
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(sub_00000001419839C0(pArg2) == *pArg1->p00, "container.GetUserIndex() == userIndex");
    if (0)
        sub_000000014041A880(pArg1->p00);
    void* pLocal1 = *pArg1->p08;
    void* pLocal2 = sub_000000014041E530(pArg2);
    return sub_00000001403BD260(pLocal2, pLocal1);
}
