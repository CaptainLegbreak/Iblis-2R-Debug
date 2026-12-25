// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct LootFilterString;
struct Object_1415CE0D0;
struct Object_1415CE0D0_1;
struct Object_1415CE0D0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_1415CE0D0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_00000001415CF3A0(void*);   // 0x00000001415CF3A0
void* sub_00000001415CF4C0(void*);   // 0x00000001415CF4C0
bool sub_00000001415CF4E0(void*);   // 0x00000001415CF4E0
void* sub_00000001415CF520(void*);   // 0x00000001415CF520

// 0x00000001415CE0D0
void sub_00000001415CE0D0(void* pArg1, unsigned char nArg2)
{
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
    D2_ASSERT_TEXT(!sub_00000001415CF4E0(pArg1), "!focusableWidgets.empty()");
    void* pLocal1 = nArg2 ? *(void**)sub_00000001415CF3A0(pArg1) : nullptr;
    void* pLocal2 = pArg1;
    void** pLocal3 = (void**)sub_00000001415CF4C0(pLocal2);
    for (void** pLocal4 = (void**)sub_00000001415CF520(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        if (pLocal1 && pLocal5)
        {
            void* pLocal6 = sub_0000000140699950(pLocal5);
            sub_0000000140387B90((LootFilterString*)(&((Object_1415CE0D0*)sub_00000001406A3DB0(pLocal1))->n90), pLocal6);
            void* pLocal7 = sub_0000000140699950(pLocal1);
            sub_0000000140387B90((LootFilterString*)(&((Object_1415CE0D0_1*)sub_00000001406A3DB0(pLocal5))->n60), pLocal7);
        }
        pLocal1 = pLocal5;
    }
}
