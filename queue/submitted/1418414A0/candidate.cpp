// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_1418414A0;
struct Object_1418414A0_1;
struct Object_1418414A0_2;
struct Object_1418414A0_3;
struct Object_1418414A0
{
    char _unk0x00[0x96];
    unsigned short n96;                 // 0x96
};
struct Object_1418414A0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418414A0_2
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_1418414A0_3
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x00000001418414A0
int sub_00000001418414A0(Object_1418414A0_1 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return -1;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return -1;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal2, tArg1.n00))
    {
#line 2097 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return -1;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418414A0_2*)sub_00000001418250F0((Object_1418250F0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2097 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return -1;
    }
    Object_1418414A0_3* pLocal4 = (Object_1418414A0_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal1 = &pLocal4->n628;
    return ((Object_1418414A0*)sub_0000000141848950(pLocal1, tArg1.n00))->n96;
}
