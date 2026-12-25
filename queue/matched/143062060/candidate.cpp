// The code of 0x00000001431ABBF0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143062060;
struct Object_143062060_1;
struct Object_143062060
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143062060_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142D88770(void*, void*);   // 0x0000000142D88770
void* sub_0000000143054660(void*);   // 0x0000000143054660
void sub_0000000143054AF0(void*, void*, void*, void*);   // 0x0000000143054AF0
void* sub_00000001430556E0(void*);   // 0x00000001430556E0
void* sub_000000014305CB20(void*, void*);   // 0x000000014305CB20
void* sub_0000000143066790(void*);   // 0x0000000143066790
void* sub_0000000143066A10(void*, void*);   // 0x0000000143066A10

// 0x0000000143062060
void* sub_0000000143062060(Object_143062060* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n60;
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT(sub_0000000143066A10(pLocal1, &nArg2) == sub_0000000143066790(&pArg1->n60), "textures.find(slot) == textures.end()");
    void* pLocal2 = &pArg1->n60;
    void* pLocal4;
    void* pLocal3 = ((Object_143062060_1*)sub_0000000142D88770(&pLocal4, sub_000000014305CB20(pLocal2, &nArg2)))->p00;
    void* pLocal5 = pLocal3;
    void* pLocal6 = sub_00000001430556E0(pArg3);
    void* pLocal7 = sub_0000000143054660(pArg3);
    void* pLocal8;
    sub_0000000143054AF0(&pLocal8, pLocal7, pLocal6, pLocal5);
    return pArg1;
}
