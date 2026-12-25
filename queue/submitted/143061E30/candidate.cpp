// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143061E30;
struct Object_143061E30_1;
struct Object_143061E30_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
};
struct Object_143061E30
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ED00(void*, void*);   // 0x0000000142B6ED00
void* sub_000000014305CA80(void*, void*);   // 0x000000014305CA80
void* sub_0000000143066730(void*);   // 0x0000000143066730
void* sub_00000001430668B0(void*, void*);   // 0x00000001430668B0

// 0x0000000143061E30
void* sub_0000000143061E30(Object_143061E30* pArg1, void* pArg2, void* pArg3)
{
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\material.h"
    D2_ASSERT_TEXT((unsigned long long)sub_00000001430668B0(pArg1, &pArg2) == (unsigned long long)sub_0000000143066730(pArg1), "passes.find(id) == passes.end()");
    Object_143061E30_1* pLocal1 = (Object_143061E30_1*)sub_000000014305CA80(pArg1, &pArg2);
    pLocal1->p00 = pArg2;
    sub_0000000142B6ED00(&pLocal1->n08, pArg3);
    pLocal1->n18 = pArg1->n20;
    Object_143061E30_1* pLocal2 = pLocal1;
    sub_0000000142B6E9B0(pArg3);
    return pLocal2;
}
