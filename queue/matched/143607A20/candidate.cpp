// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1436078E0_2;
struct Object_143607A20;
struct Object_143607A20_1;
struct Object_143607A20_2;
struct Object_143607A20
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143607A20_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143607A20_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x38];
    void* p88;                          // 0x88
};

struct Object_1436078E0
{
    unsigned char sub_00000001436078E0(Object_1436078E0_2*, void*);   // 0x00000001436078E0
    void* _unk0x00[1];
};
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_00000001435AE7B0(void*, void*);   // 0x00000001435AE7B0
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880

// 0x0000000143607A20
int sub_0000000143607A20(Object_143607A20* pArg1, void* pArg2)
{
#line 1830 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)casGetAsyncOpType((long long)pArg2) == E8(), "casGetAsyncOpType(token) == casAsyncOpType::Read");
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4;
    sub_00000001414C0020(&pLocal4, &pArg1->n38);
    void* pLocal5 = &pArg1->n48;
    Object_143607A20_1* pLocal6 = (Object_143607A20_1*)sub_000000014360A880(pLocal5, &pArg2);
    void* pLocal7 = pLocal6 ? pLocal6->p08 : 0;
    if (!pLocal7)
    {
        int nLocal1 = 10;
        sub_00000001414C3940(&pLocal4);
        return nLocal1;
    }
    Object_143607A20_2* pLocal8 = (Object_143607A20_2*)pLocal7;
    pLocal2 = pLocal8->p48;
    pLocal3 = pLocal8->p88;
#line 1853 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(((!pLocal2 && !pLocal3) || pArg1->p30), "(firstCachedPage == nullptr && lastCachedPage == nullptr) || m_cachePageManager");
#line 1854 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(sub_00000001435AE7B0(pLocal8, &pArg2), "request->casToken == token");
    sub_00000001414C3940(&pLocal4);
    if (pLocal2)
    {
        ((Object_1436078E0*)pArg1)->sub_00000001436078E0((Object_1436078E0_2*)pLocal2, pArg2);
    }
    if (pLocal3)
    {
        ((Object_1436078E0*)pArg1)->sub_00000001436078E0((Object_1436078E0_2*)pLocal3, pArg2);
    }
    return 0;
}
