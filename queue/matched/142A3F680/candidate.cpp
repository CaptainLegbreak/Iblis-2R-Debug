// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A40370;
struct Object_142A47950;
struct Object_142A3F680;
struct Object_142A3F680_1;
struct Object_142A3F680
{
    void* p00;                          // 0x00
};
struct Object_142A3F680_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned int n18;                   // 0x18
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void sub_0000000142A40370(Object_142A40370*);   // 0x0000000142A40370
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A3F680
void* sub_0000000142A3F680(Object_142A3F680_1* pArg1, Object_142A3F680* pArg2, int nArg3)
{
#line 844 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(sub_0000000142A3D430((Object_142A3D430*)pArg1), "IsFinal()");
    pArg2->p00 = 0;
    if (sub_0000000142A47950((Object_142A47950*)pArg1))
    {
        sub_0000000142A40370((Object_142A40370*)pArg1);
        pArg2->p00 = &((char*)pArg1->p08)[pArg1->n18];
        pArg1->n18 += nArg3;
    }
    return pArg1;
}
