// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_14186F0B0;
struct Object_14186F0B0_1;
struct Object_14186F0B0_2;
struct Object_14186F0B0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186F0B0_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186F0B0_2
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
bool sub_0000000141867C30(void*, void*, void*, void*);   // 0x0000000141867C30

// 0x000000014186F0B0
bool sub_000000014186F0B0(Object_14186F0B0 tArg1, void* pArg2, void* pArg3)
{
    if (tArg1.n06 >= 0x800)
    {
        return false;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return false;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2586 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186F0B0_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2586 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    Object_14186F0B0_2* pLocal3 = (Object_14186F0B0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2592 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    void* pLocal4 = &pLocal3->n5F8;
    void* pLocal5 = ((Object_141824F90*)pLocal4)->sub_0000000141824F90(tArg1.n00);
    return sub_0000000141867C30(pLocal5, pLocal3, pArg2, pArg3);
}
