// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3D430;
struct Object_142A45250;
struct Object_142A45250_1;
struct Object_142A45250
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                   // 0x14
};
struct Object_142A45250_1
{
    unsigned short n00;                 // 0x00
};

bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A45250
void* sub_0000000142A45250(Object_142A45250* pArg1, unsigned int nArg2, unsigned short nArg3)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430((Object_142A3D430*)pArg1), "!IsFinal()");
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT((unsigned long long)nArg2 + 2 <= (unsigned long long)pArg1->n14, "uPos + sizeof(T) <= m_uSize");
    Object_142A45250_1* pLocal1 = (Object_142A45250_1*)(&((char*)pArg1->p08)[nArg2]);
    pLocal1->n00 = nArg3;
    return pArg1;
}
