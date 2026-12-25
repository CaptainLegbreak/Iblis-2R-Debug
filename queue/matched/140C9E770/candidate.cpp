// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C9E770
bool sub_0000000140C9E770(void* player)
{
#line 3272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(player, "player");
    if (UnitGetType((UNIT*)player))
    {
        return false;
    }
    void* pLocal1 = UnitGetClient((UNIT*)player);
    return pLocal1 && CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1, 1) == player;
}
