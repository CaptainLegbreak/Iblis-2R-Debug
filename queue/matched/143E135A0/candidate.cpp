// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



namespace D2NetworkEventsV1 {
// 0x0000000143E135A0
void OnNetworkDiagnosticUpdate(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2ClientSdk\\D2NetworkService.cpp"
    D2_ASSERT_TEXT(false, "false");
}
}
