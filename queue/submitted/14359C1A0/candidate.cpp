// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14359C1A0;
struct Object_14359C1A0_1;
struct Object_14359C1A0_2;
struct Object_14359C1A0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_14359C1A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14359C1A0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF7];
    unsigned char n110;                     // 0x110
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_000000014359F3F0(void*, void*);   // 0x000000014359F3F0
void* sub_000000014359F5B0(void*, void*);   // 0x000000014359F5B0
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x000000014359C1A0
void sub_000000014359C1A0(Object_14359C1A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n18);
    Object_14359C1A0_1* pLocal2 = (Object_14359C1A0_1*)sub_000000014359F5B0(&pArg1->n110, pArg2);
    if (!pLocal2)
    {
        sub_00000001414C3850(&pLocal1);
        return;
    }
    Object_14359C1A0_2* pLocal3 = (Object_14359C1A0_2*)(&pLocal2->n08);
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(pLocal3->p00, "conn.connectTo");
    if (pLocal3->n08 == 0)
    {
        sub_0000000143666AD0(pLocal3->p00);
        sub_000000014359F3F0(&pArg1->n110, pArg2);
        sub_00000001414C3850(&pLocal1);
        return;
    }
    else
        pLocal3->n0C = 0;
    sub_00000001414C3850(&pLocal1);
}
