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
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143527590(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143522E40
void sub_0000000143522E40(void* pArg1, void* b, unsigned long long nArg3)
{
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT_TEXT(nArg3 <= 0x100000000LL, "c <= SMALL_BOUND");
    void* carry = 0;
    int index = 0;
    for (; carry || sub_0000000143527590(b, index); ++index)
    {
        carry = &((char*)carry)[(unsigned long long)(unsigned int)sub_0000000143526BE0(b, index) * nArg3];
        int nLocal3 = sub_00000001435224C0(&carry);
        ((Object_143522E40*)sub_0000000143526B90(pArg1, index))->n00 = nLocal3;
    }
    sub_00000001435287D0((Object_1435287D0*)pArg1, index);
}
