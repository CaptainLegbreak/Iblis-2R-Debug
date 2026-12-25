// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A40370;
struct Object_142A47950;
struct Object_142A416A0;
struct Object_142A416A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void sub_0000000142A40370(Object_142A40370*);   // 0x0000000142A40370
void sub_0000000142A478A0(Object_142A3D430*);   // 0x0000000142A478A0
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A416A0
void* sub_0000000142A416A0(Object_142A416A0* pArg1, void* pArg2, unsigned int nArg3)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(sub_0000000142A3D430((Object_142A3D430*)pArg1), "IsFinal()");
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT((pArg2 || !nArg3), "pVal || !uCount");
    if (sub_0000000142A47950((Object_142A47950*)pArg1) && pArg2)
    {
        sub_0000000142A40370((Object_142A40370*)pArg1);
        void* pLocal1 = (char*)pArg1->p08 + pArg1->n18;
        pArg1->n18 = (unsigned int)(long long)((unsigned long long)nArg3 * 4 + (unsigned long long)pArg1->n18);
        if (pArg1->n18 > pArg1->n14)
        {
            sub_0000000142A478A0((Object_142A3D430*)pArg1);
        }
        else
        {
            memcpy(pArg2, pLocal1, (unsigned long long)nArg3 << 2);
        }
    }
    return pArg1;
}
