// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143661F30;
struct Object_1436084D0;
struct Object_1436084D0_1;
struct Object_1436084D0_2;
struct Object_1436084D0_3;
struct Object_1436084D0_4;
struct Object_1436084D0
{
    int n00;                            // 0x00
};
struct Object_1436084D0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_1436084D0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1436084D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1436084D0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
void* casGetAsyncOpType(long long);   // 0x00000001435F0BD0
bool sub_0000000143602ED0(void*);   // 0x0000000143602ED0
int sub_0000000143608AD0(unsigned char);   // 0x0000000143608AD0
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
bool sub_0000000143661F30(Object_143661F30*, void*, unsigned int*);   // 0x0000000143661F30

// 0x00000001436084D0
int sub_00000001436084D0(Object_1436084D0_1* pArg1, long long nArg2, Object_1436084D0* pArg3, Object_1436084D0_3* pArg4)
{
#line 2084 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)(unsigned char)(long long)casGetAsyncOpType(nArg2) == (E8)1, "casGetAsyncOpType(token) == casAsyncOpType::Write");
    pArg3->n00 = 0;
    void* pLocal5 = (void*)(*(long long*)g_000000014823BAA8);
    int nLocal4 = 0;
    void* pLocal6;
    sub_00000001414C0020(&pLocal6, &pArg1->n38);
    void* pLocal7 = &pArg1->n48;
    Object_1436084D0_2* pLocal8 = (Object_1436084D0_2*)sub_000000014360A880(pLocal7, &nArg2);
    Object_1436084D0_4* pLocal9 = pLocal8 ? (Object_1436084D0_4*)pLocal8->p08 : 0;
    if (!pLocal9)
    {
        if (pArg4)
        {
            pArg4->n00 = 0;
        }
        int nLocal1 = 10;
        sub_00000001414C3940(&pLocal6);
        return nLocal1;
    }
    if (sub_0000000143602ED0(pLocal9->p00))
    {
        int nLocal2 = 0;
        sub_00000001414C3940(&pLocal6);
        return nLocal2;
    }
    if (sub_0000000143520F50(&pLocal9->p08, (void*)"") && !pArg1->p18)
    {
        int nLocal3 = 10;
        sub_00000001414C3940(&pLocal6);
        return nLocal3;
    }
    pLocal5 = pLocal9->p08;
    sub_00000001414C3940(&pLocal6);
    if (sub_0000000143520F50(&pLocal5, (void*)""))
    {
        E8 nLocal10 = (E8)(unsigned char)sub_0000000143661F30((Object_143661F30*)pArg1->p18, pLocal5, (unsigned int*)pArg3);
        if (nLocal10 != E8() && nLocal10 != (E8)6)
        {
            nLocal4 = sub_0000000143608AD0((unsigned char)nLocal10);
        }
    }
    return nLocal4;
}
