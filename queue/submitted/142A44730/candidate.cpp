// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3CFA0;
struct Object_142A3D430;
struct Object_142A44730;
struct Object_142A44730_1;
struct Object_142A44730_2;
struct Object_142A44730
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_142A44730_1
{
    Object_142A44730* p00;              // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
};
struct Object_142A44730_2
{
    unsigned short n00;                 // 0x00
};

void sub_0000000142A3CFA0(Object_142A3CFA0*);   // 0x0000000142A3CFA0
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A44730
void* sub_0000000142A44730(Object_142A44730_1* pArg1, unsigned short nArg2)
{
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430((Object_142A3D430*)pArg1), "!IsFinal()");
    sub_0000000142A3CFA0((Object_142A3CFA0*)pArg1);
    void* pLocal1 = pArg1->p00->p20;
    ((void (*)(void*, void*, void*, void*))pLocal1)(pArg1, (void*)((unsigned long long)pArg1->n14 + 2), &pArg1->p08, &pArg1->n10);
    Object_142A44730_2* pLocal2 = (Object_142A44730_2*)(&((char*)pArg1->p08)[pArg1->n14]);
    pLocal2->n00 = nArg2;
    pArg1->n14 = (unsigned int)((unsigned long long)pArg1->n14 + 2);
    return pArg1;
}
