// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001407464E0();   // 0x00000001407464E0
void* sub_0000000140C6C050(UNIT*);   // 0x0000000140C6C050
void* sub_0000000140C6C130(UNIT*);   // 0x0000000140C6C130

// 0x00000001408CBE70
void* sub_00000001408CBE70(void* pArg1)
{
    UNIT* player = UnitGetControl(sub_0000000140367E00());
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    if (!BC_VERIFIED(player, "player"))
        return nullptr;
    return sub_00000001407464E0() ? sub_0000000140C6C130(player) : sub_0000000140C6C050(player);
}
