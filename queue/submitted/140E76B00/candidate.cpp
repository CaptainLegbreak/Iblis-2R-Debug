// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef int (*Fn_140E76B00)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
struct Object_140E76B00;
struct Object_140E76B00_1;
struct Object_140E76B00_1
{
    char _unk0x00[0x8];
    Fn_140E76B00 p08;                       // 0x08
};
struct Object_140E76B00
{
    unsigned char n00;                      // 0x00
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140734D30(void*);   // 0x0000000140734D30
void* sub_0000000140BC3480(void*);   // 0x0000000140BC3480
void* sub_0000000140DA83A0(void*);   // 0x0000000140DA83A0
void* sub_0000000140E768A0(void*);   // 0x0000000140E768A0
void* sub_0000000140E768B0(void*);   // 0x0000000140E768B0
void* sub_0000000140E768C0(void*);   // 0x0000000140E768C0

// 0x0000000140E76B00
int sub_0000000140E76B00(Object_140E76B00* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000140BC3480(&pArg1->n00), "m_func.Impl()");
    Object_140E76B00_1** pLocal1 = (Object_140E76B00_1**)sub_0000000140BC3480(&pArg1->n00);
    Fn_140E76B00 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140E768B0(&pArg11);
    void* pLocal4 = sub_0000000140E768A0(pArg10);
    void* pLocal5 = sub_0000000140485570(&pArg9);
    void* pLocal6 = sub_0000000140485570(&pArg8);
    void* pLocal7 = sub_0000000140485570(&pArg7);
    void* pLocal8 = sub_0000000140E768C0(&pArg6);
    void* pLocal9 = sub_0000000140734D30(&pArg5);
    void* pLocal10 = sub_0000000140734D30(&pArg4);
    int* pLocal11 = sub_0000000140352C80(&nArg3);
    void* pLocal12 = sub_0000000140DA83A0(&pArg2);
    return pLocal2(pLocal1, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
