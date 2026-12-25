// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431D3150;
struct Object_1431D3150_1;
struct Object_1431D3150_2;
struct Object_1431D3150_3;
struct Object_1431D3150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};
struct Object_1431D3150_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1431D3150_2
{
    Object_1431D3150_1* p00;            // 0x00
    char _unk0x08[0x8C];
    unsigned char n94;                  // 0x94
};
struct Object_1431D3150_3
{
    int n00;                            // 0x00
};
struct Interface_1431D3150
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

void* sub_0000000143167000(void*);   // 0x0000000143167000
namespace PopcornBatchKey { 
void Configure(void*, void*, void*);   // 0x0000000143170670
}
bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0

// 0x00000001431D3150
void sub_00000001431D3150(Object_1431D3150_2* pArg1, Object_1431D3150* pArg2, void* pArg3)
{
    PopcornBatchKey::Configure(pArg1, pArg2, pArg3);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh.cpp"
    D2_ASSERT_TEXT(pArg2->n10 == 2, "renderer.m_RendererType == ERendererClass::Renderer_Mesh");
    void* pLocal1 = pArg1->p00->p38;
    ((void (*)(void*, void*, void*))pLocal1)(pArg1, pArg2, pArg3);
    int nLocal3;
    int nLocal2 = ((Object_1431D3150_3*)sub_0000000143167000(&nLocal3))->n00;
    void* pLocal4 = pArg2->p20;
    pArg1->n94 = (unsigned char)PopcornPropertyGetBool(pLocal4, nLocal2);
    ((Interface_1431D3150*)pArg1)->vf4();
}
