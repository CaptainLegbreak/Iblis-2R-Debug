// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_141807970;
struct Object_14181A3D0;
struct Object_141817C20;
struct Object_141817C20_1;
struct Object_141817C20_2;
struct Object_141817C20
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};
struct Object_141817C20_1
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141817C20_2
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern void* g_0000000145FEDFB8;   // 0x0000000145FEDFB8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
bool bcIsFinite4(void*);   // 0x00000001418031A0
int sub_0000000141807970(Object_141807970*, void*);   // 0x0000000141807970
int sub_0000000141825560(void*);   // 0x0000000141825560
int sub_000000014182F9A0(void*);   // 0x000000014182F9A0
bool bcIsZeroSafe4(void*);   // 0x0000000141837140

// 0x0000000141817C20
void* sub_0000000141817C20(unsigned short nArg1, Object_141817C20* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 4622 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)nArg1])
    {
#line 4622 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    __m128 nLocal1 = pArg2->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal1)))
    {
        sub_00000001417D4E40((void*)"Invalid position used to create body %s.\n", pArg2->p40);
        return g_0000000145FEDFB8;
    }
    __m128 nLocal2 = pArg2->n10;
    __m128 nLocal3;
    if (!bcIsFinite4(&nLocal2) || (nLocal3 = pArg2->n10, !bcIsZeroSafe4(&nLocal3)))
    {
        sub_00000001417D4E40((void*)"Invalid quaternion used to create body %s.\n", pArg2->p40);
        return g_0000000145FEDFB8;
    }
    Object_141817C20_1* pLocal4 = (Object_141817C20_1*)((long long*)g_0000000149A25A08)[(unsigned int)nArg1];
    if (sub_0000000141825560(&pLocal4->n4CC))
    {
#line 4640 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    int nLocal5 = sub_0000000141807970((Object_141807970*)pLocal4, pArg2);
    if (nLocal5 == -1)
    {
        sub_00000001417D4E40((void*)"Domino body capacity of %d exceeded.\n", sub_000000014182F9A0(&pLocal4->n5F8));
        return g_0000000145FEDFB8;
    }
    void* pLocal6;
    *(unsigned short*)((char*)&pLocal6 + 6) = nArg1;
    *(int*)((char*)&pLocal6 + 0) = nLocal5;
    void* pLocal7 = &pLocal4->n5F8;
    *(unsigned short*)((char*)&pLocal6 + 4) = ((Object_141817C20_2*)((Object_141824F90*)pLocal7)->sub_0000000141824F90(nLocal5))->n198;
    return pLocal6;
}
