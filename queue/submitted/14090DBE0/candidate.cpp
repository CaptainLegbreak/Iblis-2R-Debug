// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14090DBE0;
struct Object_14090DBE0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};


// 0x000000014090DBE0
void sub_000000014090DBE0(void* pArg1, void* pArg2)
{
    Object_14090DBE0* pLocal1 = (Object_14090DBE0*)pArg1;
#line 1688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    BC_VERIFY_TEXT(pLocal1, "ptAct");
    pLocal1->p78 = pArg2;
}
