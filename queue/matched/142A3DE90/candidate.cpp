// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A3D430
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_0000000142A3CFA0(void*);   // 0x0000000142A3CFA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A3DE90
void sub_0000000142A3DE90(Object_142A3D430* pArg1)
{
#line 562 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430(pArg1), "!IsFinal()");
    sub_0000000142A3CFA0(pArg1);
    pArg1->n18 = 0;
}
