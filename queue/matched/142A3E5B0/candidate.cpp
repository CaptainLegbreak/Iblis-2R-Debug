// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void* sub_0000000142A3E650(void*, void*, int);   // 0x0000000142A3E650

// 0x0000000142A3E5B0
void* sub_0000000142A3E5B0(Object_142A3D430* pArg1, void* pszVal)
{
#line 627 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430(pArg1), "!IsFinal()");
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT(pszVal);
    return sub_0000000142A3E650(pArg1, pszVal, strlen((const char*)pszVal));
}
