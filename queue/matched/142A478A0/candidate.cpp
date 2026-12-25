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
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A478A0
void sub_0000000142A478A0(Object_142A3D430* pArg1)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsDataStore.h"
    D2_ASSERT_TEXT(sub_0000000142A3D430(pArg1), "IsFinal()");
    pArg1->n18 = pArg1->n14 + 1;
}
