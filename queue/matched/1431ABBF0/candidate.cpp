// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431ABBF0;
struct Object_1431ABBF0_1;
struct Object_1431ABBF0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1431ABBF0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001431A9A90(void*, void*);   // 0x00000001431A9A90
void* sub_00000001431A9B80(void*);   // 0x00000001431A9B80
void sub_00000001431A9BA0(void*, void*, void*, void*);   // 0x00000001431A9BA0
void* sub_00000001431A9F90(void*);   // 0x00000001431A9F90
void* sub_00000001431AADD0(void*, void*);   // 0x00000001431AADD0
void* sub_00000001431AD2B0(void*);   // 0x00000001431AD2B0
void* sub_00000001431AD400(void*, void*);   // 0x00000001431AD400

// 0x00000001431ABBF0
void* sub_00000001431ABBF0(Object_1431ABBF0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n80;
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT(sub_00000001431AD400(pLocal1, &nArg2) == sub_00000001431AD2B0(&pArg1->n80), "samplers.find(slot) == samplers.end()");
    void* pLocal2 = &pArg1->n80;
    void* pLocal4;
    void* pLocal3 = ((Object_1431ABBF0_1*)sub_00000001431A9A90(&pLocal4, sub_00000001431AADD0(pLocal2, &nArg2)))->p00;
    void* pLocal5 = pLocal3;
    void* pLocal6 = sub_00000001431A9F90(pArg3);
    void* pLocal7 = sub_00000001431A9B80(pArg3);
    void* pLocal8;
    sub_00000001431A9BA0(&pLocal8, pLocal7, pLocal6, pLocal5);
    return pArg1;
}
