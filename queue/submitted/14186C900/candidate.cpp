// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_14181A3D0;
struct Object_141832550;
struct Object_141863BF0;
struct Object_141863BF0_1;
struct Object_14186C900;
struct Object_14186C900_1;
struct Object_14186C900_2;
struct Object_14186C900_3;
struct Object_14186C900
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186C900_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186C900_2
{
    __m128 n00;                         // 0x00
};
struct Object_14186C900_3
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool sub_0000000141803290(float);   // 0x0000000141803290
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
void sub_0000000141863BF0(Object_141863BF0*, float, Object_141863BF0_1*, void*);   // 0x0000000141863BF0
bool sub_0000000141877A80(void*);   // 0x0000000141877A80

// 0x000000014186C900
void sub_000000014186C900(Object_14186C900 tArg1, float fArg2, Object_14186C900_2* pArg3, void* pArg4)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2308 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186C900_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2308 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!sub_0000000141803290(fArg2) || 0.0f > fArg2)
    {
#line 2312 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal3 = pArg3->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal3)))
    {
#line 2318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!sub_0000000141877A80(pArg4))
    {
#line 2324 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14186C900_3* pLocal4 = (Object_14186C900_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n5F8;
    void* pLocal6 = ((Object_141824F90*)pLocal5)->sub_0000000141824F90(tArg1.n00);
    __m128 nLocal7 = pArg3->n00;
    __m128 nLocal8 = nLocal7;
    sub_0000000141863BF0((Object_141863BF0*)pLocal6, fArg2, (Object_141863BF0_1*)(&nLocal8), pArg4);
}
