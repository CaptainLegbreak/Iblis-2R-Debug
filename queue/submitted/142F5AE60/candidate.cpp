// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F5B050;
struct Object_142F5AE60;
struct Object_142F5AE60
{
    char _unk0x00[0xC4];
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x30B];
    unsigned char n3D0;                 // 0x3D0
};

int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000142F5B050(Object_142F5B050*);   // 0x0000000142F5B050
void sub_0000000142F63850(void*);   // 0x0000000142F63850

// 0x0000000142F5AE60
void sub_0000000142F5AE60(Object_142F5AE60* pArg1)
{
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A22140(&pArg1->nC4), "m_useCount == 0");
    sub_0000000142F5B050((Object_142F5B050*)pArg1);
    sub_0000000142F63850(&pArg1->n3D0);
}
