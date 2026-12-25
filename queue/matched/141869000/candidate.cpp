// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832550;
struct Object_141839DA0_1;
struct Object_141862C50;
struct Object_141862C50_1;
struct Object_141869000;
struct Object_141869000_1;
struct Object_141869000_2;
struct Object_141869000_3;
struct Object_141869000
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141869000_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_141869000_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
};
struct Object_141869000_3
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern void* g_0000000145FF41E8;   // 0x0000000145FF41E8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
int sub_000000014182FA60(void*);   // 0x000000014182FA60
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
int sub_0000000141862C50(Object_141862C50_1*, Object_141839DA0_1*, Object_141862C50*);   // 0x0000000141862C50

// 0x0000000141869000
void* sub_0000000141869000(Object_141869000 tArg1, void* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF41E8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF41E8;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal2, tArg1.n00))
    {
#line 1913 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF41E8;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_141869000_1*)((Object_141824F90*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 1913 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF41E8;
    }
    Object_141869000_2* pLocal4 = (Object_141869000_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal4->n4CC))
    {
#line 1919 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF41E8;
    }
    void* pLocal5 = &pLocal4->n5F8;
    void* pLocal6 = sub_000000014182F610(pLocal5, tArg1.n00);
    int nLocal7 = sub_0000000141862C50((Object_141862C50_1*)pLocal6, (Object_141839DA0_1*)pLocal4, (Object_141862C50*)pArg2);
    if (nLocal7 == -1)
    {
        sub_00000001417D4E40((void*)"Domino fixture capacity of %d exceeded.\n", sub_000000014182FA60(&pLocal4->n628));
        return g_0000000145FF41E8;
    }
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal1 + 0) = nLocal7;
    void* pLocal8 = &pLocal4->n628;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_141869000_3*)sub_00000001418250F0((Object_1418250F0*)pLocal8, nLocal7))->n90;
    return pLocal1;
}
