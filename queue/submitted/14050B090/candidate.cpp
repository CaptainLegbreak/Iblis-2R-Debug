// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14050B090;
struct Object_14050B090
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};


// 0x000000014050B090
void* sub_000000014050B090(void* pArg1)
{
    Object_14050B090* pLocal1 = (Object_14050B090*)pArg1;
#line 650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY_TEXT(pLocal1, "ptRoster");
    if (pLocal1)
    {
        return pLocal1->p140;
    }
    return 0;
}
