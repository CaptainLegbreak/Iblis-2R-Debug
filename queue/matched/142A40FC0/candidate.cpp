// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A40370;
struct Object_142A47950;
struct Object_142A3D430
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void sub_0000000142A40370(Object_142A40370*);   // 0x0000000142A40370
void sub_0000000142A478A0(Object_142A3D430*);   // 0x0000000142A478A0
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A40FC0
void* sub_0000000142A40FC0(Object_142A3D430* pArg1, void* pVal, int uCount)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(sub_0000000142A3D430(pArg1), "IsFinal()");
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT(pVal || !uCount);
    if (sub_0000000142A47950((Object_142A47950*)pArg1) && pVal)
    {
        sub_0000000142A40370((Object_142A40370*)pArg1);
        long long nLocal1 = (unsigned long long)pArg1->n18 + pArg1->n08;
        pArg1->n18 += (unsigned long long)(unsigned int)uCount;
        if (pArg1->n18 > pArg1->n14)
            sub_0000000142A478A0(pArg1);
        else
            memcpy(pVal, (const void*)nLocal1, (unsigned long long)(unsigned int)uCount);
    }
    return pArg1;
}
