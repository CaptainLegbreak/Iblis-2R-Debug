// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141469D70;
struct Object_141469D70_1;
struct Object_141469D70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141469D70
{
    void* _unk0x00[2];
};

bool sub_00000001414670D0(void*, void*);   // 0x00000001414670D0
void* sub_00000001414675D0(void*);   // 0x00000001414675D0
bool sub_00000001414679F0(void*, void*, void*);   // 0x00000001414679F0
void* sub_0000000141467C40(void*, void*);   // 0x0000000141467C40
void* sub_000000014146A0D0(void*, void*);   // 0x000000014146A0D0
void* sub_000000014146A380(void*, void*, void*);   // 0x000000014146A380

// 0x0000000141469D70
void* sub_0000000141469D70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014146A380(pArg1, &pLocal1, pArg2);
    Object_141469D70 tLocal2;
    void* pLocal3;
    void* pLocal4;
    unsigned char nLocal5;
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\map.h"
    D2_ASSERT_TEXT(sub_00000001414670D0(&pLocal1, sub_000000014146A0D0(pArg1, &tLocal2)) && !(pLocal3 = sub_0000000141467C40(pArg1, &nLocal5), (pLocal4 = sub_00000001414675D0(&pLocal1), sub_00000001414679F0(pLocal3, pArg2, pLocal4))), "i != base_type::end() && !base_type::_compare()(k, i->first)");
    return &((Object_141469D70_1*)sub_00000001414675D0(&pLocal1))->n08;
}
