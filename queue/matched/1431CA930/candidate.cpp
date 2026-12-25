// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431CA930;
struct Object_1431CA930_1;
struct Object_1431CA930_2;
struct Object_1431CA930_2;
struct Object_1431CA930_2;
struct Object_1431CA930
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1431CA930_1
{
    void* p00;                          // 0x00
};
struct Object_1431CA930_2
{
    void* _unk0x00[2];
};

void* sub_0000000142D88770(void*, void*);   // 0x0000000142D88770
void sub_0000000143054AF0(void*, void*, void*, void*);   // 0x0000000143054AF0
void* sub_000000014305CB20(void*, void*);   // 0x000000014305CB20
void* sub_0000000143066790(void*);   // 0x0000000143066790
void* sub_0000000143066A10(void*, void*);   // 0x0000000143066A10
void* sub_00000001431C9120(void*);   // 0x00000001431C9120
void* sub_00000001431C92F0(void*);   // 0x00000001431C92F0

// 0x00000001431CA930
void* sub_00000001431CA930(Object_1431CA930* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n60;
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT(sub_0000000143066A10(pLocal1, &nArg2) == sub_0000000143066790(&pArg1->n60), "textures.find(slot) == textures.end()");
    void* pLocal2 = &pArg1->n60;
    void* pLocal4;
    void* pLocal3 = ((Object_1431CA930_1*)sub_0000000142D88770(&pLocal4, sub_000000014305CB20(pLocal2, &nArg2)))->p00;
    void* pLocal5 = pLocal3;
    Object_1431CA930_2 tLocal6;
    tLocal6 = *(Object_1431CA930_2*)pArg3;
    void* pLocal7 = sub_00000001431C92F0(&tLocal6);
    Object_1431CA930_2 tLocal8;
    tLocal8 = *(Object_1431CA930_2*)pArg3;
    void* pLocal9 = sub_00000001431C9120(&tLocal8);
    void* pLocal10;
    sub_0000000143054AF0(&pLocal10, pLocal9, pLocal7, pLocal5);
    return pArg1;
}
