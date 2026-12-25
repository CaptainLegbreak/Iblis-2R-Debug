// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141840BB0;
struct Object_141840BB0_1;
struct Object_141840BB0_2;
struct Object_141840BB0_3;
struct Object_141840BB0_4;
struct Object_141840BB0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141840BB0_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141840BB0_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
};
struct Object_141840BB0_3
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_141840BB0_4
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern long long g_0000000145FF0CD8;   // 0x0000000145FF0CD8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910

// 0x0000000141840BB0
void* sub_0000000141840BB0(Object_141840BB0 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return (void*)g_0000000145FF0CD8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return (void*)g_0000000145FF0CD8;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return (void*)g_0000000145FF0CD8;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141840BB0_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2027 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return (void*)g_0000000145FF0CD8;
    }
    Object_141840BB0_2* pLocal3 = (Object_141840BB0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n628;
    Object_141840BB0_3* pLocal5 = (Object_141840BB0_3*)sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    if (pLocal5->n98 != 1)
    {
        return (void*)g_0000000145FF0CD8;
    }
    int nLocal6 = pLocal5->n38;
    void* pLocal7;
    *(unsigned short*)((char*)&pLocal7 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal7 + 0) = nLocal6;
    void* pLocal8 = &pLocal3->n5F8;
    *(unsigned short*)((char*)&pLocal7 + 4) = ((Object_141840BB0_4*)((Object_141824F90*)pLocal8)->sub_0000000141824F90(nLocal6))->n198;
    return pLocal7;
}
