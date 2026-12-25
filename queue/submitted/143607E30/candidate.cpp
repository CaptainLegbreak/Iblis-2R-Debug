// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143607E30;
struct Object_143607E30_1;
struct Object_143607E30_2;
struct Object_143607E30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143607E30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143607E30_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
void* casGetAsyncOpType(long long);   // 0x00000001435F0BD0
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
bool sub_0000000143661E30(void*, void*);   // 0x0000000143661E30

// 0x0000000143607E30
unsigned char sub_0000000143607E30(Object_143607E30* pArg1, long long nArg2)
{
#line 1924 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)(unsigned char)(long long)casGetAsyncOpType(nArg2) == (E8)1, "casGetAsyncOpType(token) == casAsyncOpType::Write");
    void* pLocal1 = (void*)(*(long long*)g_000000014823BAA8);
    void* pLocal2;
    sub_00000001414C0020(&pLocal2, &pArg1->n38);
    void* pLocal3 = &pArg1->n48;
    Object_143607E30_1* pLocal4 = (Object_143607E30_1*)sub_000000014360A880(pLocal3, &nArg2);
    Object_143607E30_2* pLocal5 = pLocal4 ? (Object_143607E30_2*)pLocal4->p08 : 0;
    if (!pLocal5 || (sub_0000000143520F50(&pLocal5->p08, (void*)"") && !pArg1->p18))
    {
        unsigned char nLocal6 = 1;
        sub_00000001414C3940(&pLocal2);
        return (unsigned char)nLocal6;
    }
    pLocal1 = pLocal5->p08;
    sub_00000001414C3940(&pLocal2);
    if (sub_0000000143520F50(&pLocal1, (void*)""))
    {
        return (unsigned char)sub_0000000143661E30(pArg1->p18, pLocal1);
    }
    return 1;
}
