// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141031BA0;
struct Object_141031BA0_1;
struct Object_141031BA0_1
{
    char _unk0x00[0x60];
};
struct Object_141031BA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void sub_00000001410315C0(void*, void*);   // 0x00000001410315C0
void* sub_0000000141039E20(void*);   // 0x0000000141039E20
void* sub_000000014103A7C0(void*);   // 0x000000014103A7C0

// 0x0000000141031BA0
void sub_0000000141031BA0(void* pArg1)
{
    void* pLocal1 = pArg1;
    Object_141031BA0* pLocal2 = (Object_141031BA0*)sub_0000000141039E20(pLocal1);
    for (Object_141031BA0* pLocal3 = (Object_141031BA0*)sub_000000014103A7C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141031BA0* pLocal4 = pLocal2;
        void* pLocal5 = (void*)64;
        Object_141031BA0_1 tLocal6;
        sub_00000001410315C0(&tLocal6, &pLocal4->n00);
#line 64 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        D2_ASSERT_TEXT(sub_000000014033EFC0(&tLocal6) <= (void*)64, "str.size() <= N");
        sub_0000000140670D20(&pLocal4->n00, sub_000000014033DC20(&tLocal6));
        sub_0000000140572060(&tLocal6);
    }
}
