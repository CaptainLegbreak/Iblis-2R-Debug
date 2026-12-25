// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_14186B760;
struct Object_14186B760_1;
struct Object_14186B760_2;
struct Object_14186B760_3;
struct Object_14186B760_4;
struct Object_14186B760_5;
struct Object_14186B760
{
    __m128 n00;                         // 0x00
};
struct Object_14186B760_1
{
    void* _unk0x00[2];
};
struct Object_14186B760_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186B760_3
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186B760_4
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14186B760_5
{
    __m128 n00;                         // 0x00
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
void* sub_00000001418777B0(void*, void*, void*);   // 0x00000001418777B0
// iblis: differs the result is used here

// 0x000000014186B760
__m128 sub_000000014186B760(Object_14186B760_2 tArg1, Object_14186B760_5* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF4710;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF4710;
    }
    void* pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal4, tArg1.n00))
    {
#line 2210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF4710;
    }
    void* pLocal5;
    if (tArg1.n04 != ((Object_14186B760_3*)((Object_141824F90*)(pLocal5 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF4710;
    }
    Object_14186B760_4* pLocal6 = (Object_14186B760_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal7 = &pLocal6->n5F8;
    void* pLocal1 = ((Object_141824F90*)pLocal7)->sub_0000000141824F90(tArg1.n00);
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal3 = nLocal8;
    Object_14186B760_1 tLocal2;
    return ((Object_14186B760*)sub_00000001418777B0(pLocal1, &tLocal2, &nLocal3))->n00;
}
