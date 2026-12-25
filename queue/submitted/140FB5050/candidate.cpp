// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FB5050;
struct Object_140FB5050
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x37];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x37];
    unsigned char n118;                     // 0x118
};

int sub_0000000140FB6790();   // 0x0000000140FB6790

// 0x0000000140FB5050
void* sub_0000000140FB5050(void* pArg1, Object_140FB5050* pArg2)
{
    Object_140FB5050* pLocal1 = nullptr;
    switch (sub_0000000140FB6790())
    {
    case 10:
        pLocal1 = pArg2;
        break;
    case 11:
        pLocal1 = (Object_140FB5050*)(&pArg2->n38);
        break;
    case 12:
        pLocal1 = (Object_140FB5050*)(&pArg2->n70);
        break;
    case 7:
        pLocal1 = (Object_140FB5050*)(&pArg2->nA8);
        break;
    case 8:
        pLocal1 = (Object_140FB5050*)(&pArg2->nE0);
        break;
    case 9:
        pLocal1 = (Object_140FB5050*)(&pArg2->n118);
        break;
    default:
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuLinksHDPanel.h"
        D2_ASSERT_TEXT("Invalid platform for community link", "\"Invalid platform for community link\"");
    }
    return pLocal1;
}
