// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_141898030;
struct Object_141898030_1;
struct Object_141898030_2;
struct Object_141898030_3;
struct Object_141898030_4;
struct Object_141898030
{
    __m128 n00;                         // 0x00
};
struct Object_141898030_1
{
    void* _unk0x00[2];
};
struct Object_141898030_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141898030_3
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_141898030_4
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF6920;   // 0x0000000145FF6920
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void* sub_0000000141895370(void*, void*, void*);   // 0x0000000141895370

// 0x0000000141898030
__m128 sub_0000000141898030(Object_141898030_2 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF6920;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF6920;
    }
    void* pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal4, tArg1.n00))
    {
#line 997 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF6920;
    }
    void* pLocal5;
    if (tArg1.n04 != ((Object_141898030_3*)((Object_1418251E0*)(pLocal5 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 997 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF6920;
    }
    Object_141898030_4* pLocal2 = (Object_141898030_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal6 = &pLocal2->n700;
    void* pLocal1 = ((Object_1418251E0*)pLocal6)->sub_00000001418251E0(tArg1.n00);
    Object_141898030_1 tLocal3;
    return ((Object_141898030*)sub_0000000141895370(pLocal1, &tLocal3, pLocal2))->n00;
}
