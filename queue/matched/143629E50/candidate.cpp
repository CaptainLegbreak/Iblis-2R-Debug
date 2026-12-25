// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_143629E50)(void*, void*);
struct D2PoolLock;
struct Object_143629E50;
struct Object_143629E50_1;
struct Object_1436534C0;
struct Object_143629E50_1
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_143629E50
{
    Object_143629E50_1* p00;                // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5F];
    int n98;                                // 0x98
    char _unk0x9C[0x1C];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x8F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x7];
    unsigned char n178;                     // 0x178
};

void* sub_00000001435FAF30(void*);   // 0x00000001435FAF30
void sub_00000001435FCB60(void*);   // 0x00000001435FCB60
void* sub_0000000143632130(void*);   // 0x0000000143632130
void* sub_0000000143632150(void*);   // 0x0000000143632150
int sub_0000000143635A40(void*);   // 0x0000000143635A40
void sub_00000001436534C0(Object_1436534C0*);   // 0x00000001436534C0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_00000001437AC9B0(void*);   // 0x00000001437AC9B0

// 0x0000000143629E50
void sub_0000000143629E50(Object_143629E50* pArg1)
{
#line 920 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT_TEXT(sub_0000000143635A40(&pArg1->nB8) == pArg1->n98, "m_waitingTasks.Size() == m_taskCount");
    sub_00000001435FCB60(pArg1->p00->pA28);
    sub_00000001436534C0((Object_1436534C0*)(&pArg1->n148));
    Fn_143629E50 pLocal1 = (Fn_143629E50)sub_0000000143632130(&pArg1->n170);
    void* pLocal2 = sub_0000000143632150(&pArg1->p00);
    void* pLocal3 = sub_00000001435FAF30(&pArg1->n178);
    sub_000000014378F730((D2PoolLock*)(&pArg1->n30));
    sub_00000001437AC9B0(&pArg1->n38);
    if (pLocal1)
        pLocal1(pLocal3, pLocal2);
}
