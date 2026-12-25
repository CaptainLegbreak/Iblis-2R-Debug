// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143060720;
struct Object_143060720_1;
struct Object_143060720
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143060720_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143055A50(void*);   // 0x0000000143055A50
void* sub_000000014305AB70(void*, void*);   // 0x000000014305AB70
void* sub_000000014305CAD0(void*, void*);   // 0x000000014305CAD0
void* sub_0000000143066760(void*);   // 0x0000000143066760
void* sub_0000000143066960(void*, void*);   // 0x0000000143066960

// 0x0000000143060720
void* sub_0000000143060720(Object_143060720* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n20;
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT(sub_0000000143066960(pLocal1, &nArg2) == sub_0000000143066760(&pArg1->n20), "constantBuffers.find(slot) == constantBuffers.end()");
    void* pLocal2 = &pArg1->n20;
    Object_143060720_1* pLocal3 = (Object_143060720_1*)sub_000000014305CAD0(pLocal2, &nArg2);
    pLocal3->n00 = nArg3;
    sub_000000014305AB70(&pLocal3->n08, sub_0000000143055A50(pArg4));
    return pArg1;
}
