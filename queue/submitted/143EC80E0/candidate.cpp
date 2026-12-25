// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EC80E0;
struct Object_143EC80E0_1;
struct Object_143EC80E0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143EC80E0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000143ECAFA0(void*);   // 0x0000000143ECAFA0
void* sub_0000000143ECC170(void*);   // 0x0000000143ECC170

// 0x0000000143EC80E0
void* sub_0000000143EC80E0(Object_143EC80E0* pArg1)
{
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    D2_ASSERT_TEXT(sub_0000000143ECC170(&pArg1->n38), "m_currentFrame.get()");
    return &((Object_143EC80E0_1*)sub_0000000143ECAFA0(&pArg1->n38))->n18;
}
