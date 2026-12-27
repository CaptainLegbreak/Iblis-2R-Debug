// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;

void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_SendPacket0x9C(void*, void*, unsigned char, int, int);   // 0x0000000140C7DFA0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C7C790
int D2GAME_SendP0x9C_ItemAction_GroundToCursor(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    sub_00000001409F6C50((UNIT*)pArg3, 0);
    sub_00000001409F6DB0((UNIT*)pArg3, 0);
    return D2GAME_SendPacket0x9C(pArg1, pArg3, 1, nArg4, 0);
}
