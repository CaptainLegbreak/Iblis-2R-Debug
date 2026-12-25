#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_143EAE650;
struct Object_143EAE650_1;
struct Object_143EAE650_1
{
    char a[5];
};
struct Object_143EAE650
{
    char _unk0x00[0x28];
    Object_143EAE650_1 a28[1];
};


// 0x0000000143EAE650
void* sub_0000000143EAE650(Object_143EAE650* pArg1)
{
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    BC_VERIFY_TEXT(pArg1, "hTile");
    return &pArg1->a28[0].a[0];
}
