// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143004670;
struct Object_143004670_1;
struct Object_143004670_2;
struct Object_143004670_3;
struct Object_143004670_4;
struct Object_143004670
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
};
struct Object_143004670_1
{
    Object_143004670* p00;              // 0x00
    Object_143004670_2* p08;            // 0x08
};
struct Object_143004670_2
{
    float f00;                          // 0x00
};
struct Object_143004670_3
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_143004670_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    float f10;                          // 0x10
};

void* sub_0000000143005520(void*);   // 0x0000000143005520
void* sub_00000001430055A0(void*);   // 0x00000001430055A0
void sub_00000001441F8AA0(void*, float);   // 0x00000001441F8AA0

// 0x0000000143004670
void sub_0000000143004670(Object_143004670_1* pArg1)
{
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p00->p08, "m_grannyModelInstance");
    sub_00000001441F8AA0(pArg1->p00->p08, pArg1->p08->f00);
    void* pLocal1 = &pArg1->p00->n30;
    Object_143004670_3* pLocal2 = (Object_143004670_3*)sub_0000000143005520(pLocal1);
    void* pLocal3 = sub_00000001430055A0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_143004670_3*)(&pLocal2->nC8))
    {
        Object_143004670_4* pLocal4 = (Object_143004670_4*)pLocal2;
        if (pLocal4->f10 > 0.00100000005f)
        {
            sub_00000001441F8AA0(pLocal4->p00, pArg1->p08->f00);
        }
    }
}
