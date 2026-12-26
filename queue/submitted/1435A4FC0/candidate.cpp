#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_1435A4FC0;
struct Object_1435A4FC0_1;
struct Object_1435A4FC0
{
    char _unk0x00[0x1D];
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x1];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x14];
    unsigned int n3C;                   // 0x3C
};
struct Object_1435A4FC0_1
{
    char _unk0x00[0x31];
    unsigned char n31;                  // 0x31
    char _unk0x32[0xE];
};

bool sub_00000001435A6500(void*, int, void*);   // 0x00000001435A6500
int sub_00000001435A80D0(int, int);   // 0x00000001435A80D0

// 0x00000001435A4FC0
void sub_00000001435A4FC0(Object_1435A4FC0* pArg1, void* onFile, void* pArg3)
{
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp"
    D2_ASSERT_TEXT(onFile, "onFile");
    unsigned char nLocal1 = sub_00000001435A80D0(pArg1->n24, 1) == 1 ? true : false;
    unsigned char nLocal2 = sub_00000001435A80D0(pArg1->n24, 4) == 4 ? true : false;
    int nLocal3 = pArg1->n1D + pArg1->n20 + 8 + (nLocal1 ? 16 : 0) + (nLocal2 != 0);
    int nLocal4 = pArg1->n1D + pArg1->n1E + 9;
    unsigned int nLocal5 = 0;
    Object_1435A4FC0_1 tLocal6 = {};
    while (nLocal5 < pArg1->n3C)
    {
        sub_00000001435A6500(pArg1, nLocal5, &tLocal6);
        if (!((bool (*)(void*, void*))onFile)(pArg3, &tLocal6))
        {
            break;
        }
        nLocal5 += nLocal3 + tLocal6.n31 * nLocal4;
    }
}
