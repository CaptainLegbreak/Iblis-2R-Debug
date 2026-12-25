// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1448056D0;
struct Object_1448056D0_1;
struct Object_1448056D0_2;
struct Object_1448056D0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
};
struct Object_1448056D0_1
{
    char _unk0x00[0x30];
};
struct Object_1448056D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001447F9A90(void*);   // 0x00000001447F9A90
void* sub_00000001447FB490(void*, void*, void*);   // 0x00000001447FB490
void* sub_00000001447FC090(void*, void*, void*);   // 0x00000001447FC090
void* sub_00000001447FC320(void*);   // 0x00000001447FC320
void sub_00000001447FF180(void*);   // 0x00000001447FF180
int sub_0000000144802410(int*);   // 0x0000000144802410

// 0x00000001448056D0
int sub_00000001448056D0(Object_1448056D0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    int nLocal2 = sub_0000000144802410((int*)pArg1);
    void* pLocal3 = &pArg1->n08;
    Object_1448056D0_1 tLocal4;
    Object_1448056D0_2 tLocal5;
    sub_00000001447FB490(pLocal3, &tLocal5, sub_00000001447FC090(&tLocal4, &nLocal2, sub_00000001447FC320(pArg2)));
    Object_1448056D0_2* pLocal6 = &tLocal5;
    sub_00000001447FF180(&tLocal4);
    if (0)
        sub_00000001447F9A90(pLocal6);
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\include\\Common\\SubscriptionEvent.h"
    D2_ASSERT_TEXT(pLocal6->n18, "result.second");
    int nLocal7 = nLocal2;
    sub_0000000141066960(&pLocal1);
    return nLocal7;
}
