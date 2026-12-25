// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_141807B10;
struct Object_14181A3D0;
struct Object_141818840;
struct Object_141818840_1;
struct Object_141818840_2;
struct Object_141818840
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_141818840_1
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x143];
    unsigned char n610;                 // 0x610
};
struct Object_141818840_2
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};

struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
extern void* g_0000000145FEDFC0;   // 0x0000000145FEDFC0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
bool bcIsFinite4(void*);   // 0x00000001418031A0
int sub_0000000141807B10(Object_141807B10*, void*);   // 0x0000000141807B10
int sub_0000000141825560(void*);   // 0x0000000141825560
int sub_000000014182FAE0(void*);   // 0x000000014182FAE0
bool bcIsZeroSafe4(void*);   // 0x0000000141837140

// 0x0000000141818840
void* sub_0000000141818840(unsigned short nArg1, Object_141818840* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 4824 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFC0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)nArg1])
    {
#line 4824 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFC0;
    }
    __m128 nLocal2 = pArg2->n10;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal2)))
    {
        sub_00000001417D4E40((void*)"Invalid position used to create phantom %s.\n", pArg2->p38);
        return g_0000000145FEDFC0;
    }
    __m128 nLocal3 = pArg2->n20;
    __m128 nLocal4;
    if (!bcIsFinite4(&nLocal3) || (nLocal4 = pArg2->n20, !bcIsZeroSafe4(&nLocal4)))
    {
        sub_00000001417D4E40((void*)"Invalid quaternion used to create phantom %s.\n", pArg2->p38);
        return g_0000000145FEDFC0;
    }
    Object_141818840_1* pLocal5 = (Object_141818840_1*)((long long*)g_0000000149A25A08)[(unsigned int)nArg1];
    if (sub_0000000141825560(&pLocal5->n4CC))
    {
#line 4842 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFC0;
    }
    int nLocal6 = sub_0000000141807B10((Object_141807B10*)pLocal5, pArg2);
    if (nLocal6 == -1)
    {
        sub_00000001417D4E40((void*)"Domino phantom capacity of %d exceeded.\n", sub_000000014182FAE0(&pLocal5->n610));
        return g_0000000145FEDFC0;
    }
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = nArg1;
    *(int*)((char*)&pLocal1 + 0) = nLocal6;
    void* pLocal7 = &pLocal5->n610;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_141818840_2*)((Object_1418252D0*)pLocal7)->sub_00000001418252D0(nLocal6))->n34;
    return pLocal1;
}
