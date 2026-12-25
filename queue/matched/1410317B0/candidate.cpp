// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1410317B0;
struct Object_1410317B0_1;
struct Registry_1409A3300;
struct Object_1410317B0_1
{
    char _unk0x00[0x38];
};
struct Object_1410317B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void sub_0000000141031410(void*, void*);   // 0x0000000141031410
void* sub_0000000141039DC0(void*);   // 0x0000000141039DC0
void* sub_000000014103A760(void*);   // 0x000000014103A760

// 0x00000001410317B0
void sub_00000001410317B0(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_1410317B0* pLocal2 = (Object_1410317B0*)sub_0000000141039DC0(pLocal1);
    for (Object_1410317B0* pLocal3 = (Object_1410317B0*)sub_000000014103A760(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1410317B0* pLocal4 = pLocal2;
        void* pLocal5 = (void*)32;
        Object_1410317B0_1 tLocal6;
        sub_0000000141031410(&tLocal6, &pLocal4->n00);
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_000000014033EFC0(&tLocal6) <= (void*)32, "str.size() <= N");
        sub_000000014060AA00((Registry_1409A3300*)(&pLocal4->n00), sub_000000014033DC20(&tLocal6));
        sub_00000001403D4E00(&tLocal6);
    }
}
