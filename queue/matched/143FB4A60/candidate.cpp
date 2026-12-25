// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_143FB4A60;
struct Object_143FB4A60
{
    void* p00;                          // 0x00
};

void sub_00000001406FA9C0(void*, int);   // 0x00000001406FA9C0

// 0x0000000143FB4A60
void sub_0000000143FB4A60(Object_143FB4A60* pArg1, int nArg2)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p00, "m_rule"))
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001406FA9C0(pLocal1, nArg2);
    }
}
