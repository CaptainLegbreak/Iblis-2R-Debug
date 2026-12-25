// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_14186E420;
struct Object_14186E420_1;
struct Object_14186E420_2;
struct Object_14186E420_3;
struct Object_14186E420_4;
struct Object_14186E420_5;
struct Object_14186E420
{
    Object_14186E420() = default; Object_14186E420(int);
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14186E420_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186E420_2
{
    long long _unk0x00[4];
};
struct Object_14186E420_3
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186E420_4
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14186E420_5
{
    long long _unk0x00[4];
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
void* sub_00000001418647C0(void*, void*, void*);   // 0x00000001418647C0

// 0x000000014186E420
void* sub_000000014186E420(void* pArg1, Object_14186E420_1 tArg2)
{
    Object_14186E420 tLocal1;
    tLocal1.n00 = g_0000000145FF4710;
    tLocal1.n10 = g_0000000145FF4710;
    if (tArg2.n06 >= 0x800)
    {
        *(Object_14186E420_2*)pArg1 = *(Object_14186E420_2*)(&tLocal1);
        return pArg1;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] || tArg2.n00 == -1)
    {
        *(Object_14186E420_2*)pArg1 = *(Object_14186E420_2*)(&tLocal1);
        return pArg1;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal2, tArg2.n00))
    {
#line 2507 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_14186E420_2*)pArg1 = *(Object_14186E420_2*)(&tLocal1);
        return pArg1;
    }
    void* pLocal3;
    if (tArg2.n04 != ((Object_14186E420_3*)((Object_141824F90*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x5F8)))->sub_0000000141824F90(tArg2.n00))->n198)
    {
#line 2507 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_14186E420_2*)pArg1 = *(Object_14186E420_2*)(&tLocal1);
        return pArg1;
    }
    Object_14186E420_4* pLocal4 = (Object_14186E420_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06];
    void* pLocal5 = &pLocal4->n5F8;
    void* pLocal6 = ((Object_141824F90*)pLocal5)->sub_0000000141824F90(tArg2.n00);
    Object_14186E420_5 tLocal7;
    *(Object_14186E420_2*)pArg1 = *(Object_14186E420_2*)sub_00000001418647C0(pLocal6, &tLocal7, pLocal4);
    return pArg1;
}
