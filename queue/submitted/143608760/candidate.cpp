// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14360B390_1;
struct Object_143608760;
struct Object_143608760_1;
struct Object_143608760_2;
struct Object_143608760
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143608760_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_143608760_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};

bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
void* sub_0000000143602F20(long long);   // 0x0000000143602F20
void sub_000000014360AFA0(void*, void*, void*, void*);   // 0x000000014360AFA0
void* sub_000000014360B390(Object_14360B390_1*);   // 0x000000014360B390
// iblis: differs the result is used here
void sub_000000014360BB70(void*);   // 0x000000014360BB70
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0

// 0x0000000143608760
void sub_0000000143608760(Object_143608760* pArg1, long long nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
#line 2163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)casGetAsyncOpType(nArg2) == E8(), "casGetAsyncOpType(token) == casAsyncOpType::Read");
    Object_143608760_1* pLocal1 = (Object_143608760_1*)sub_000000014360B390((Object_14360B390_1*)pArg1->p00);
    pLocal1->n28 = nArg3;
    pLocal1->n2C = nArg4;
    void* pLocal2 = sub_0000000143602F20(nArg2);
    pLocal1->p00 = pLocal2;
    pLocal1->p18 = pArg5;
    pLocal1->p20 = pArg6;
    sub_00000001437AC730(&pArg1->n38);
    void* pLocal3 = &pArg1->n48;
    Object_143608760_2 tLocal4;
    sub_000000014360AFA0(pLocal3, &tLocal4, &nArg2, &pLocal1);
    if (false)
    {
        sub_000000014360BB70(&tLocal4);
    }
#line 2176 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(tLocal4.n08, "insert.added");
    sub_00000001437AC7B0(&pArg1->n38);
}
