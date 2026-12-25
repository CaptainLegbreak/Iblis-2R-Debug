// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141825080;
struct Object_1418250F0;
struct Object_14184C580;
struct Object_1418A3270;
struct Object_1418A3270_1;
struct Object_1418A3270_2;
struct Object_1418A3270_3;
struct Object_1418A3270_4;
struct Object_1418A3270
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418A3270_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418A3270_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    Object_1418A3270_3 a14[1];
};
struct Object_1418A3270_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_1418A3270_4
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};

extern void* g_0000000145FF6EF8;   // 0x0000000145FF6EF8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141825080(Object_141825080*, int);   // 0x0000000141825080
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_000000014184C580(Object_14184C580*, int);   // 0x000000014184C580

// 0x00000001418A3270
void* sub_00000001418A3270(Object_1418A3270 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF6EF8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF6EF8;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x6B8);
    if (!sub_000000014184C580((Object_14184C580*)pLocal2, tArg1.n00))
    {
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF6EF8;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418A3270_1*)sub_0000000141825080((Object_141825080*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x6B8)), tArg1.n00))->n10)
    {
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF6EF8;
    }
    Object_1418A3270_2* pLocal4 = (Object_1418A3270_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    void* pLocal5 = &pLocal4->n6B8;
    *(int*)((char*)&pLocal1 + 0) = ((Object_1418A3270_1*)sub_0000000141825080((Object_141825080*)pLocal5, tArg1.n00))->a14[1].n00;
    void* pLocal6 = &pLocal4->n628;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_1418A3270_4*)sub_00000001418250F0((Object_1418250F0*)pLocal6, *(int*)((char*)&pLocal1 + 0)))->n90;
    return pLocal1;
}
