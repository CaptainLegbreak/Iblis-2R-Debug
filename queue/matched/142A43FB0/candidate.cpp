// The code of 0x0000000142A43B60 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3CFA0;
struct Object_142A3D430;
struct Object_142A43FB0;
struct Object_142A43FB0_1;
struct Object_142A43FB0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_142A43FB0_1
{
    Object_142A43FB0* p00;              // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
};

void sub_0000000142A3CFA0(Object_142A3CFA0*);   // 0x0000000142A3CFA0
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A43FB0
void* sub_0000000142A43FB0(Object_142A43FB0_1* pArg1, void* pArg2, unsigned int nArg3)
{
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430((Object_142A3D430*)pArg1), "!IsFinal()");
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT((pArg2 || !nArg3), "pVal || !uCount");
    if (pArg2)
    {
        sub_0000000142A3CFA0((Object_142A3CFA0*)pArg1);
        unsigned int nLocal1 = (unsigned int)((unsigned long long)nArg3 << 3);
        void* pLocal2 = pArg1->p00->p20;
        ((void (*)(void*, int, void*, void*))pLocal2)(pArg1, pArg1->n14 + nLocal1, &pArg1->p08, &pArg1->n10);
        memcpy(&((char*)pArg1->p08)[pArg1->n14], pArg2, (unsigned long long)nLocal1);
        pArg1->n14 += nLocal1;
    }
    return pArg1;
}
