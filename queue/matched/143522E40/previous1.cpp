// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435287D0;
struct Object_143522E40;
struct Object_143522E40
{
    int n00;                            // 0x00
};

int sub_00000001435224C0(void*);   // 0x00000001435224C0
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143522E40
void sub_0000000143522E40(void* pArg1, void* pArg2, unsigned long long nArg3)
{
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT_TEXT(nArg3 <= 0x100000000LL, "c <= SMALL_BOUND");
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; pLocal1 || sub_0000000143527590(pArg2, nLocal2); ++nLocal2)
    {
        pLocal1 = &((char*)pLocal1)[(unsigned long long)(unsigned int)sub_0000000143526BE0(pArg2, nLocal2) * nArg3];
        int nLocal3 = sub_00000001435224C0(&pLocal1);
        ((Object_143522E40*)sub_0000000143526B90(pArg1, nLocal2))->n00 = nLocal3;
    }
    sub_00000001435287D0((Object_1435287D0*)pArg1, nLocal2);
}
