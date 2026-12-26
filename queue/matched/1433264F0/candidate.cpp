// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_1433264F0;
struct Object_1433264F0_1;
struct Object_1433264F0_2;
struct Object_1433264F0_3;
struct Object_1433264F0_4;
struct Object_1433264F0_5;
struct Object_1433264F0_6;
struct Object_1433264F0
{
    unsigned long long n00;             // 0x00
};
struct Object_1433264F0_1
{
    Object_1433264F0* p00;              // 0x00
    Object_1433264F0_3* p08;            // 0x08
    Object_1433264F0_2* p10;            // 0x10
};
struct Object_1433264F0_2
{
    void* p00;                          // 0x00
};
struct Object_1433264F0_3
{
    char _unk0x00[0x288];
    void* p288;                         // 0x288
};
struct Object_1433264F0_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1433264F0_5
{
    long long _unk0x00[1];
};
struct Object_1433264F0_6
{
    void* p00;                          // 0x00
};
struct Interface_1433264F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*, void*);
};

extern char g_00000001481A3BB8[];   // 0x00000001481A3BB8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432806B0(void*);   // 0x00000001432806B0
void sub_0000000143280880(void*, unsigned char, void*, void*, int, void*, ...);   // 0x0000000143280880
int sub_00000001432D76E0(void*);   // 0x00000001432D76E0

// 0x00000001433264F0
void sub_00000001433264F0(Object_1433264F0_1* pArg1)
{
    Object_1433264F0_4* pLocal1 = (Object_1433264F0_4*)_alloca(pArg1->p00->n00);
    ((Interface_1433264F0*)pArg1->p08->p288)->vf5(pArg1->p10->p00, pLocal1, pArg1->p00);
#line 3293 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_TEXT(pLocal1->n04 < (unsigned int)sub_00000001432D76E0(g_00000001481A3BB8), "uint32(msg->Severity) < bcCountOf(logLevels)");
    unsigned char nLocal2 = ((unsigned char*)g_00000001481A3BB8)[pLocal1->n04];
    Object_1433264F0_5 tLocal4;
    void* pLocal3 = &tLocal4;
    sub_0000000143280880(sub_00000001432806B0(pArg1->p08), nLocal2, 0, ((Object_1433264F0_6*)((Object_1433264F0_6*)sub_000000014101D360((Object_14101D360*)pLocal3, 1)))->p00, 1, (void*)"D3D11: %s (%d)", pLocal1->p10, pLocal1->n08);
}
