// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A48680;
struct Object_142A48680
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    int n30;                            // 0x30
    char _unk0x34[0x14];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7F];
    unsigned char nC8;                  // 0xC8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
int sub_0000000142A4ACB0(void*, int);   // 0x0000000142A4ACB0

// 0x0000000142A48680
int sub_0000000142A48680(Object_142A48680* pArg1)
{
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\Settings.cpp"
    D2_ASSERT_TEXT(!pArg1->n08, "!m_isString");
    int nLocal1 = pArg1->n30;
    sub_00000001419C66D0(sub_000000014033DC20(&pArg1->n48), &nLocal1);
    void* pLocal2 = &pArg1->nC8;
    return sub_0000000142A4ACB0(pLocal2, nLocal1);
}
