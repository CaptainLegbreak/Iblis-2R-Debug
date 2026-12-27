// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435287D0;
struct Object_143523F90;
struct Object_143523F90_1;
struct Object_143523F90
{
    int n00;                            // 0x00
};
struct Object_143523F90_1
{
    int n00;                            // 0x00
};

void sub_0000000143522630(long long*, int);   // 0x0000000143522630
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143527160(void*);   // 0x0000000143527160
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_00000001435288D0(void*);   // 0x00000001435288D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143523F90
void sub_0000000143523F90(void* pArg1, Object_143523F90_1* b, void* c, unsigned long long nArg4)
{
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT_TEXT(nArg4 <= 0x100000000LL, "d <= SMALL_BOUND");
    sub_00000001435287D0((Object_1435287D0*)pArg1, (int)(long long)sub_0000000143527160(c));
    long long data = 0;
    int index = (int)(long long)sub_0000000143527160(c);
    int nLocal3;
    while ((nLocal3 = index, --index, nLocal3))
    {
        sub_0000000143522630(&data, sub_0000000143526BE0(c, index));
        ((Object_143523F90*)sub_0000000143526B90(pArg1, index))->n00 = (int)((unsigned long long)data / nArg4);
        data = (unsigned long long)data % nArg4;
    }
    sub_00000001435288D0(pArg1);
    b->n00 = *(int*)((char*)&data + 0);
}
