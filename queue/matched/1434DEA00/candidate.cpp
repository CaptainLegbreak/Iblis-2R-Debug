// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434DEA00;
struct Object_1434DEA00_1;
struct Object_1434DEA00_2;
struct Object_1434DEA00
{
    unsigned char n00;                  // 0x00
};
struct Object_1434DEA00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1434DEA00_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_1434DEA00
{
    virtual void vf0();
    virtual void vf1(void*, void*, void*);
};

void* sub_0000000140381840(void*);   // 0x0000000140381840
void* sub_00000001434D7F40(void*);   // 0x00000001434D7F40
void* sub_00000001434D7FD0(void*);   // 0x00000001434D7FD0
void* sub_00000001434DFF20(void*);   // 0x00000001434DFF20

// 0x00000001434DEA00
void sub_00000001434DEA00(Object_1434DEA00* pArg1, int nArg2, void* pArg3, void* pArg4)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001434DFF20(&pArg1->n00), "m_func.Impl()");
    void* pLocal1 = sub_00000001434DFF20(&pArg1->n00);
    ((Interface_1434DEA00*)pLocal1)->vf1(sub_00000001434D7FD0(&nArg2), &((Object_1434DEA00_1*)sub_00000001434D7F40(&pArg3))->n00, &((Object_1434DEA00_2*)sub_0000000140381840(pArg4))->n00);
}
