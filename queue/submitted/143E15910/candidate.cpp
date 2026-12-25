// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419BF0(D2AssertSite*, const char*, ...);   // 0x0000000140419BF0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419BF0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E15910;
struct Object_143E15910
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};


// 0x0000000143E15910
void sub_0000000143E15910(Object_143E15910* pArg1)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2ClientSdk\\D2RServicesConnectionService.cpp"
    D2_ASSERT_TEXT_MESSAGE((pArg1->n28 == 4 || pArg1->n28 == 2), "m_eventHandler.m_authenticationState == AuthenticationState::Error || m_eventHandler.m_authenticationState == AuthenticationState::Disconnected", "We should call this function only if we are in the failure state");
    pArg1->n28 = 5;
}
