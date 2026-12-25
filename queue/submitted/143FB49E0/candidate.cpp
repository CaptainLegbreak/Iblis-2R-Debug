// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140641280;
struct Object_143FB49E0;
struct Object_143FB49E0
{
    void* p00;                          // 0x00
};

void sub_0000000140641280(Object_140641280*, unsigned char, int);   // 0x0000000140641280

// 0x0000000143FB49E0
void sub_0000000143FB49E0(Object_143FB49E0* pArg1, unsigned char nArg2, int nArg3)
{
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleViewModel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p00, "m_rule"))
    {
        void* pLocal1 = pArg1->p00;
        sub_0000000140641280((Object_140641280*)pLocal1, nArg2, nArg3);
    }
}
