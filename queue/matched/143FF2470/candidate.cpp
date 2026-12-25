// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415B16D0;
struct sub_00000001415F2B80_Object;
struct Object_143FF2470;
struct Object_143FF2470
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
    void* p2B0;                         // 0x2B0
    void* p2B8;                         // 0x2B8
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x0000000143FF2470
void sub_0000000143FF2470(Object_143FF2470* pArg1)
{
    pArg1->p2A8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"JoinGameInputScreen");
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\JoinGameModal.cpp"
    D2_ASSERT_TEXT(pArg1->p2A8, "m_inputScreen");
    pArg1->p2B0 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"WaitModal");
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\JoinGameModal.cpp"
    D2_ASSERT_TEXT(pArg1->p2B0, "m_waitingScreen");
    pArg1->p2B8 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"CannotConnectModal");
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\JoinGameModal.cpp"
    D2_ASSERT_TEXT(pArg1->p2B8, "m_cannotConnectScreen");
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
