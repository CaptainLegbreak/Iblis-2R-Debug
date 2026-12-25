// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143146A60;
struct Object_143146A60_1;
struct Object_143146A60_2;
struct Object_143146A60_2;
struct Object_143146A60_2;
struct Object_143146A60
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_143146A60_1
{
    void* p00;                          // 0x00
};
struct Object_143146A60_2
{
    void* _unk0x00[2];
};

void* sub_0000000142D63500(void*, void*);   // 0x0000000142D63500
void* sub_0000000142D641B0(void*, void*, void*, void*);   // 0x0000000142D641B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143145130(void*);   // 0x0000000143145130
void* sub_0000000143145300(void*);   // 0x0000000143145300
void* sub_00000001431460B0(void*, void*);   // 0x00000001431460B0
void* sub_0000000143147FD0(void*);   // 0x0000000143147FD0
void* sub_0000000143148000(void*, void*);   // 0x0000000143148000

// 0x0000000143146A60
void* sub_0000000143146A60(Object_143146A60* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n40;
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT(sub_0000000143148000(pLocal1, &nArg2) == sub_0000000143147FD0(&pArg1->n40), "bufferViewDescs.find(slot) == bufferViewDescs.end()");
    void* pLocal2 = &pArg1->n40;
    void* pLocal4;
    void* pLocal3 = ((Object_143146A60_1*)sub_0000000142D63500(&pLocal4, sub_00000001431460B0(pLocal2, &nArg2)))->p00;
    void* pLocal5 = pLocal3;
    Object_143146A60_2 tLocal6;
    tLocal6 = *(Object_143146A60_2*)pArg3;
    void* pLocal7 = sub_0000000143145300(&tLocal6);
    Object_143146A60_2 tLocal8;
    tLocal8 = *(Object_143146A60_2*)pArg3;
    void* pLocal9 = sub_0000000143145130(&tLocal8);
    void* pLocal10;
    sub_0000000142D641B0(&pLocal10, pLocal9, pLocal7, pLocal5);
    return pArg1;
}
