// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A47E70;
struct Object_142A47E70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    char _unk0x10[0xB8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x4F];
    unsigned char n118;                 // 0x118
};

int sub_0000000142A4ACB0(void*, int);   // 0x0000000142A4ACB0

// 0x0000000142A47E70
int sub_0000000142A47E70(Object_142A47E70* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT_TEXT(!pArg1->n08, "!m_isString");
    void* pLocal1 = &pArg1->n118;
    void* pLocal2 = &pArg1->nC8;
    return sub_0000000142A4ACB0(pLocal1, sub_0000000142A4ACB0(pLocal2, pArg1->n0C));
}
