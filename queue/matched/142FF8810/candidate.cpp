// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430712C0_1;
struct Object_142FF8810;
struct Object_142FF8810
{
    char _unk0x00[0xC4];
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0xB];
    unsigned char nD0;                  // 0xD0
};

int sub_0000000142A22140(void*);   // 0x0000000142A22140
void Close(Object_1430712C0_1*);   // 0x00000001430712C0

// 0x0000000142FF8810
void sub_0000000142FF8810(Object_142FF8810* pArg1)
{
#line 10 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
    D2_ASSERT_TEXT(!sub_0000000142A22140(&pArg1->nC4), "m_useCount == 0");
    Close((Object_1430712C0_1*)(&pArg1->nD0));
}
