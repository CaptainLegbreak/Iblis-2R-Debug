// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143607C10;
struct Object_143607C10_1;
struct Object_143607C10_2;
struct Object_143607C10_3;
struct Object_143607C10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143607C10_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143607C10_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143607C10_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    char _unk0x50[0x38];
    void* p88;                          // 0x88
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
bool sub_0000000143661E30(void*, void*);   // 0x0000000143661E30

// 0x0000000143607C10
unsigned char sub_0000000143607C10(Object_143607C10* pArg1, long long nArg2)
{
#line 1869 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)casGetAsyncOpType(nArg2) == E8(), "casGetAsyncOpType(token) == casAsyncOpType::Read");
    void* pLocal1 = (void*)(*(long long*)g_000000014823BAA8);
    void* pLocal2;
    sub_00000001414C0020(&pLocal2, &pArg1->n38);
    void* pLocal3 = &pArg1->n48;
    Object_143607C10_1* pLocal4 = (Object_143607C10_1*)sub_000000014360A880(pLocal3, &nArg2);
    Object_143607C10_2* pLocal5 = pLocal4 ? (Object_143607C10_2*)pLocal4->p08 : 0;
    if (!pLocal5 || (sub_0000000143520F50(&pLocal5->n08, (void*)"") && !pArg1->p18))
    {
        unsigned char nLocal6 = 1;
        sub_00000001414C3940(&pLocal2);
        return (unsigned char)nLocal6;
    }
    Object_143607C10_3* pLocal7 = (Object_143607C10_3*)pLocal5;
    void* pLocal8 = pLocal7->p48;
    void* pLocal9 = pLocal7->p88;
#line 1895 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(((!pLocal8 && !pLocal9) || pArg1->p30), "(firstAlignedBuffer == nullptr && lastAlignedBuffer == nullptr) || m_cachePageManager");
    if (pLocal8)
    {
        unsigned char nLocal10 = 0;
        sub_00000001414C3940(&pLocal2);
        return (unsigned char)nLocal10;
    }
    if (pLocal9)
    {
        unsigned char nLocal11 = 0;
        sub_00000001414C3940(&pLocal2);
        return (unsigned char)nLocal11;
    }
    pLocal1 = pLocal7->p08;
    sub_00000001414C3940(&pLocal2);
    if (sub_0000000143520F50(&pLocal1, (void*)"") && !sub_0000000143661E30(pArg1->p18, pLocal1))
    {
        return 0;
    }
    return 1;
}
