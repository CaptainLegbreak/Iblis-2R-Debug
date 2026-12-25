// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A47950;
struct Object_142A3ECC0;
struct Object_142A3ECC0_1;
struct Object_142A3ECC0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
};
struct Object_142A3ECC0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
void* sub_0000000142A3EDF0(void*, void*);   // 0x0000000142A3EDF0
bool sub_0000000142A47950(Object_142A47950*);   // 0x0000000142A47950

// 0x0000000142A3ECC0
void* sub_0000000142A3ECC0(Object_142A3ECC0* pArg1, Object_142A3ECC0_1* pArg2)
{
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(sub_0000000142A3D430((Object_142A3D430*)pArg1), "IsFinal()");
    if (sub_0000000142A47950((Object_142A47950*)pArg1))
    {
        if (!pArg1->n20)
        {
            sub_0000000142A3EDF0(pArg1, &pArg1->n21);
        }
        pArg2->n00 = (unsigned char)(pArg1->n21 >> pArg1->n20 & 1);
        pArg1->n20 = (unsigned char)((pArg1->n20 + 1) % 8);
    }
    else
    {
        pArg2->n00 = 0;
    }
    return pArg1;
}
