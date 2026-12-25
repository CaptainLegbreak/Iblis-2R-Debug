// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143661F30;
struct Object_143607F80;
struct Object_143607F80_1;
struct Object_143607F80_2;
struct Object_143607F80_3;
struct Object_143607F80_4;
struct Object_143607F80_5;
struct Object_143607F80_6;
struct Object_143607F80_7;
struct Object_143607F80_8;
struct Object_143607F80_9;
struct Object_143607F80_10;
struct Object_143607F80_11;
struct Object_143607F80
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_143607F80_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143607F80_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                  // 0x48
};
struct Object_143607F80_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143607F80_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143607F80_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143607F80_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x38];
    void* p48;                          // 0x48
    char _unk0x50[0x38];
    void* p88;                          // 0x88
};
struct Object_143607F80_7
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_143607F80_8
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};
struct Object_143607F80_9
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
};
struct Object_143607F80_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143607F80_11
{
    char _unk0x00[0x38];
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    char _unk0x40[0x4];
    E8 n44;                             // 0x44
    char _unk0x45[0x3];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    unsigned int n58;                   // 0x58
    char _unk0x5C[0x1C];
    unsigned int n78;                   // 0x78
    int n7C;                            // 0x7C
    char _unk0x80[0x4];
    E8 n84;                             // 0x84
    char _unk0x85[0x3];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned int nA8;                   // 0xA8
};

extern char g_000000014823BA90[];   // 0x000000014823BA90
extern char g_000000014823BAA8[];   // 0x000000014823BAA8
void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool casGetAsyncOpType(long long);   // 0x00000001435F0BD0
// iblis: differs the caller compares one byte
bool sub_0000000143602ED0(void*);   // 0x0000000143602ED0
int sub_0000000143608AD0(unsigned char);   // 0x0000000143608AD0
void* sub_000000014360A880(void*, void*);   // 0x000000014360A880
bool sub_000000014360CEF0(void*, void*);   // 0x000000014360CEF0
bool sub_0000000143661F30(Object_143661F30*, void*, unsigned int*);   // 0x0000000143661F30
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90

// 0x0000000143607F80
int sub_0000000143607F80(Object_143607F80_2* pArg1, long long nArg2, Object_143607F80_1* pArg3, Object_143607F80_4* pArg4)
{
#line 1950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT((E8)casGetAsyncOpType(nArg2) == E8(), "casGetAsyncOpType(token) == casAsyncOpType::Read");
    pArg3->n00 = 0;
    Object_143607F80_7* pLocal3 = 0;
    Object_143607F80_8* pLocal4 = 0;
    void* pLocal5 = (void*)(*(long long*)g_000000014823BAA8);
    int nLocal2 = 0;
    Object_143607F80 tLocal1;
    sub_00000001414C0020(&tLocal1, &pArg1->n38);
    void* pLocal6 = &pArg1->n48;
    Object_143607F80_3* pLocal7 = (Object_143607F80_3*)sub_000000014360A880(pLocal6, &nArg2);
    Object_143607F80_5* pLocal8 = pLocal7 ? (Object_143607F80_5*)pLocal7->p08 : 0;
    if (!pLocal8)
    {
        if (pArg4)
        {
            pArg4->n00 = 0;
        }
        tLocal1.n08 = 10;
        sub_00000001414C3940(&tLocal1);
        return tLocal1.n08;
    }
    if (sub_0000000143602ED0(pLocal8->p00))
    {
        tLocal1.n0C = 0;
        sub_00000001414C3940(&tLocal1);
        return tLocal1.n0C;
    }
    if (sub_0000000143520F50(&pLocal8->n08, (void*)"") && !pArg1->p18)
    {
        tLocal1.n10 = 10;
        sub_00000001414C3940(&tLocal1);
        return tLocal1.n10;
    }
    Object_143607F80_6* pLocal9 = (Object_143607F80_6*)pLocal8;
    pLocal3 = (Object_143607F80_7*)pLocal9->p48;
    pLocal4 = (Object_143607F80_8*)pLocal9->p88;
    pLocal5 = pLocal9->p08;
    sub_00000001414C3940(&tLocal1);
    if (pLocal3)
    {
        sub_00000001437ACA90(&pLocal3->n68);
    }
    if (pLocal4)
    {
        sub_00000001437ACA90(&pLocal4->n68);
    }
    Object_143607F80_9 tLocal10;
    tLocal10.n00 = 0;
    if (sub_0000000143520F50(&pLocal5, (void*)""))
    {
        E8 nLocal11 = (E8)(unsigned char)sub_0000000143661F30((Object_143661F30*)pArg1->p18, pLocal5, (unsigned int*)(&tLocal10));
        if (nLocal11 != E8() && nLocal11 != (E8)6)
        {
            nLocal2 = sub_0000000143608AD0((unsigned char)nLocal11);
        }
    }
    if (nLocal2 == 15)
    {
        return nLocal2;
    }
    void* pLocal12;
    sub_00000001414C0020(&pLocal12, &pArg1->n38);
    void* pLocal13 = &pArg1->n48;
    Object_143607F80_10* pLocal14 = (Object_143607F80_10*)sub_000000014360A880(pLocal13, &nArg2);
    void* pLocal15 = pLocal14 ? pLocal14->p08 : 0;
    if (!pLocal15)
    {
        tLocal1.n14 = 10;
        sub_00000001414C3940(&pLocal12);
        return tLocal1.n14;
    }
    Object_143607F80_11* pLocal16 = (Object_143607F80_11*)pLocal15;
#line 2039 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(!pLocal16->p48, "request->firstUnalignedChunk.cachedPage == nullptr");
#line 2040 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(!pLocal16->p88, "request->lastUnalignedChunk.cachedPage == nullptr");
    if (pLocal16->n38 > 0 && pLocal16->n44 != E8())
    {
        nLocal2 = 8;
    }
    if (pLocal16->n78 > 0 && pLocal16->n3C == pLocal16->n38 && tLocal10.n00 == pLocal16->n58 && pLocal16->n84 != E8())
    {
        nLocal2 = 8;
    }
    if (pLocal16->n3C < pLocal16->n38)
    {
        pArg3->n00 = pLocal16->n3C;
    }
    else
    {
        if (tLocal10.n00 < pLocal16->n58)
        {
            pArg3->n00 = pLocal16->n3C + tLocal10.n00;
        }
        else
        {
            pArg3->n00 = pLocal16->n3C + tLocal10.n00 + pLocal16->n7C;
        }
    }
    if (pArg1->p20 && sub_000000014360CEF0(&pLocal16->nA0, g_000000014823BA90) && pArg3->n00 < pLocal16->nA8)
    {
        ((void (*)(void*, void*, void*, int))pArg1->p20)(pArg1->p28, &pLocal16->n90, &pLocal16->nA0, pArg3->n00);
    }
    sub_00000001414C3940(&pLocal12);
    return nLocal2;
}
