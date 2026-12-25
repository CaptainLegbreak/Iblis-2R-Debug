// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LootFilterString;
struct Object_142A3D430;
struct Object_142A40370;
struct Object_142A47950;
struct Object_142A3D430
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned int n18;                       // 0x18
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void sub_0000000142A40370(Object_142A40370*);   // 0x0000000142A40370
void sub_0000000142A478A0(Object_142A3D430*);   // 0x0000000142A478A0
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A3F160
void* sub_0000000142A3F160(Object_142A3D430* pArg1, LootFilterString* pszVal, int nArg3)
{
#line 781 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(sub_0000000142A3D430(pArg1), "IsFinal()");
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT(pszVal);
    if (sub_0000000142A47950((Object_142A47950*)pArg1))
    {
        sub_0000000142A40370((Object_142A40370*)pArg1);
        char* pLocal1 = (char*)((unsigned long long)pArg1->n18 + pArg1->n08);
        unsigned int nLocal2 = 0;
        while (nLocal2 != nArg3 && pLocal1[(unsigned long long)nLocal2])
        {
            ++nLocal2;
        }
        if (nLocal2 == nArg3)
        {
            sub_0000000142A478A0(pArg1);
            sub_00000001403965F0(pszVal);
        }
        else
        {
            sub_0000000140387B90(pszVal, pLocal1);
            pArg1->n18 = nLocal2 + pArg1->n18 + 1;
        }
    }
    return pArg1;
}
