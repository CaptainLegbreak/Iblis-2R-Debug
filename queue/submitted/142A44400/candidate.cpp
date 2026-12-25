// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A3CFA0;
struct Object_142A3D430;
struct Object_142A44400;
struct Object_142A44400_1;
struct Object_142A44400
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
};
struct Object_142A44400_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_142A44400
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};

void sub_0000000142A3CFA0(Object_142A3CFA0*);   // 0x0000000142A3CFA0
bool sub_0000000142A3D430(Object_142A3D430*);   // 0x0000000142A3D430

// 0x0000000142A44400
void* sub_0000000142A44400(Object_142A44400* pArg1, unsigned char nArg2)
{
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A3D430((Object_142A3D430*)pArg1), "!IsFinal()");
    sub_0000000142A3CFA0((Object_142A3CFA0*)pArg1);
    ((Interface_142A44400*)pArg1)->vf4((void*)((unsigned long long)pArg1->n14 + 1), &pArg1->p08, &pArg1->n10);
    Object_142A44400_1* pLocal1 = (Object_142A44400_1*)(&((char*)pArg1->p08)[pArg1->n14]);
    pLocal1->n00 = nArg2;
    pArg1->n14 = (unsigned int)((unsigned long long)pArg1->n14 + 1);
    return pArg1;
}
