// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_141862930;
struct Object_141862930_2;
struct Object_141869BA0;
struct Object_141869BA0_1;
struct Object_141869BA0_2;
struct Object_141869BA0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141869BA0_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_141869BA0_2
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
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
void sub_0000000141862930(Object_141862930*, Object_141862930_2*, char);   // 0x0000000141862930

// 0x0000000141869BA0
void sub_0000000141869BA0(Object_141869BA0 tArg1, char nArg2)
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
#line 2023 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141869BA0_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2023 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (nArg2 && nArg2 != 1 && nArg2 != 2)
    {
#line 2026 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141869BA0_2* pLocal3 = (Object_141869BA0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2033 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4 = &pLocal3->n5F8;
    void* pLocal5 = ((Object_141824F90*)pLocal4)->sub_0000000141824F90(tArg1.n00);
    sub_0000000141862930((Object_141862930*)pLocal5, (Object_141862930_2*)pLocal3, nArg2);
}
