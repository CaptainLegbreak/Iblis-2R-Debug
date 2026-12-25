// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832550;
struct Object_141832910;
struct Object_141862EB0;
struct Object_141862EB0_1;
struct Object_141869240;
struct Object_141869240_1;
struct Object_141869240_2;
struct Object_141869240_3;
struct Object_141869240_4;
struct Object_141869240
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141869240_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_141869240_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141869240_3
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141869240_4
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                 // 0x5F8
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void sub_0000000141862EB0(Object_141862EB0*, Object_141862EB0_1*, int);   // 0x0000000141862EB0

// 0x0000000141869240
void sub_0000000141869240(Object_141869240 tArg1, Object_141869240_2 tArg2)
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
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141869240_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (tArg2.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] || tArg2.n00 == -1)
    {
        return;
    }
    void* pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal3, tArg2.n00))
    {
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4;
    if (tArg2.n04 != ((Object_141869240_3*)sub_00000001418250F0((Object_1418250F0*)(pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628)), tArg2.n00))->n90)
    {
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141869240_4* pLocal5 = (Object_141869240_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal5->n4CC))
    {
#line 1947 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal6 = &pLocal5->n5F8;
    void* pLocal7 = ((Object_141824F90*)pLocal6)->sub_0000000141824F90(tArg1.n00);
    sub_0000000141862EB0((Object_141862EB0*)pLocal7, (Object_141862EB0_1*)pLocal5, tArg2.n00);
}
