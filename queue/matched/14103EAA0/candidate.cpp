// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14103EAA0;
struct Object_14103EAA0
{
    void* _unk0x00[2];
};

void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7A0(void*);   // 0x000000014106F7A0
bool sub_000000014106F7E0(void*);   // 0x000000014106F7E0
void sub_0000000142FD5760(void*);   // 0x0000000142FD5760
void* sub_0000000142FD5880(void*);   // 0x0000000142FD5880
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014103EAA0
void sub_000000014103EAA0(void* pArg1, void* pArg2)
{
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
    D2_ASSERT_TEXT(sub_000000014106B240(pArg1), "ibl");
    while (sub_000000014106F7E0(sub_000000014106B4B0(pArg1)) && !sub_000000014106F7A0(sub_000000014106B4B0(pArg1)))
    {
        sub_000000014378FC10();
    }
    if (sub_000000014106F7E0(sub_000000014106B4B0(pArg1)))
    {
        Object_14103EAA0 tLocal1;
        Object_14103EAA0* pLocal2 = &tLocal1;
        sub_0000000142FD5760(sub_00000001410625B0(pLocal2, pArg1));
        sub_0000000142FD5880(pArg2);
    }
    sub_00000001410668D0(pArg1);
}
