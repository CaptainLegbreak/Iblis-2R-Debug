// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_143EAE560;
struct Object_143EAE560
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};


// 0x0000000143EAE560
int sub_0000000143EAE560(Object_143EAE560* pArg1)
{
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    BC_VERIFY_TEXT(pArg1, "hTile");
    return pArg1->n1C;
}
