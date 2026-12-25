// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1433AC8E0;
struct Object_1433AC8E0_1;
struct Object_1433AC8E0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x77];
    void* pA0;                              // 0xA0
};
struct Object_1433AC8E0
{
    void* _unk0x00[2];
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0

// 0x00000001433AC8E0
void sub_00000001433AC8E0(Object_1433AC8E0_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_1433AC8E0 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->n28);
#line 4844 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(!pArg1->pA0, "m_state.fence == nullptr");
    pArg1->pA0 = pLocal1;
    sub_0000000140A26BD0(&tLocal2);
}
