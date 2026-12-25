// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FB51A0;
struct Object_140FB51A0
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x41F];
    unsigned char n840;                     // 0x840
    char _unk0x841[0x41F];
    unsigned char nC60;                     // 0xC60
    char _unk0xC61[0x41F];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x41F];
    unsigned char n14A0;                    // 0x14A0
};

int sub_0000000140FB6790();   // 0x0000000140FB6790

// 0x0000000140FB51A0
void* sub_0000000140FB51A0(void* pArg1, Object_140FB51A0* pArg2)
{
    Object_140FB51A0* pLocal1 = nullptr;
    switch (sub_0000000140FB6790())
    {
    case 10:
        pLocal1 = pArg2;
        break;
    case 11:
        pLocal1 = (Object_140FB51A0*)(&pArg2->n420);
        break;
    case 12:
        pLocal1 = (Object_140FB51A0*)(&pArg2->n840);
        break;
    case 7:
        pLocal1 = (Object_140FB51A0*)(&pArg2->nC60);
        break;
    case 8:
        pLocal1 = (Object_140FB51A0*)(&pArg2->n1080);
        break;
    case 9:
        pLocal1 = (Object_140FB51A0*)(&pArg2->n14A0);
        break;
    default:
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuLinksHDPanel.h"
        D2_ASSERT_TEXT("Invalid platform for community link", "\"Invalid platform for community link\"");
    }
    return pLocal1;
}
