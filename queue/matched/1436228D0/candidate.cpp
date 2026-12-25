// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1436228D0;
struct Object_1436228D0_1;
struct Object_1436228D0_2;
struct Object_1436228D0_3;
struct Object_1436228D0_4;
struct Object_1436228D0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1436228D0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1436228D0_2
{
    char _unk0x00[0x10];
};
struct Object_1436228D0_1
{
    char _unk0x00[0x10];
};
struct Object_1436228D0
{
    void* p00;                              // 0x00
    Object_1436228D0_1 t08;                 // 0x08
    void* p18;                              // 0x18
    Object_1436228D0_2 t20;                 // 0x20
    Object_1436228D0_3 t30;                 // 0x30
    Object_1436228D0_4 t40;                 // 0x40
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};

extern void* g_000000014823EE28;   // 0x000000014823EE28

// 0x00000001436228D0
void* sub_00000001436228D0(Object_1436228D0* pArg1, void* pArg2, Object_1436228D0_1* pArg3, void* pArg4, Object_1436228D0_2* pArg5, Object_1436228D0_3* pArg6, Object_1436228D0_4* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    pArg1->p18 = pArg4;
    pArg1->t20 = *pArg5;
    pArg1->t30 = *pArg6;
    pArg1->t40 = *pArg7;
    pArg1->p50 = g_000000014823EE28;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\key_reallocation.cpp"
    D2_ASSERT_TEXT(pArg7->n08 == pArg6->n08, "oldSpan.size == newSpan.size");
    return pArg1;
}
