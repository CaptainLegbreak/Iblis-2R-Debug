// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14110A080;
struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141841FA0;
struct Object_141841FA0_1;
struct Object_141841FA0_2;
struct Object_141841FA0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141841FA0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned short n90;                 // 0x90
};
struct Object_141841FA0_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};

struct Static_14110A080
{
    Static_14110A080();   // 0x000000014110A080
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910

// 0x0000000141841FA0
void* sub_0000000141841FA0(Object_141841FA0 tArg1)
{
    static Static_14110A080 s_t14ADD7934;
    if (tArg1.n06 >= 0x800)
    {
        return &s_t14ADD7934;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return &s_t14ADD7934;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return &s_t14ADD7934;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141841FA0_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return &s_t14ADD7934;
    }
    Object_141841FA0_2* pLocal3 = (Object_141841FA0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n628;
    return &((Object_141841FA0_1*)sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00))->n80;
}
