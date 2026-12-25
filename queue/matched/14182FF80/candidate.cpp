// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14182FF80;
struct Object_14182FF80
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
};

// 0x000000014182FF80
int sub_000000014182FF80(Object_14182FF80* pArg1, int nArg2)
{
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\polytope.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n34, "0 <= faceIndex && faceIndex < m_faceCount");
    return pArg1->p20[nArg2];
}
