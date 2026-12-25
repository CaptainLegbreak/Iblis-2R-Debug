// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141825080;
struct Object_14184C580;
struct Object_1418A3420;
struct Object_1418A3420_1;
struct Object_1418A3420_2;
struct Object_1418A3420
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x26];
    int n38;                            // 0x38
};
struct Object_1418A3420_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418A3420_2
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                 // 0x6B8
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141825080(Object_141825080*, int);   // 0x0000000141825080
bool sub_000000014184C580(Object_14184C580*, int);   // 0x000000014184C580

// 0x00000001418A3420
int sub_00000001418A3420(Object_1418A3420_1 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x6B8);
    if (!sub_000000014184C580((Object_14184C580*)pLocal2, tArg1.n00))
    {
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418A3420*)sub_0000000141825080((Object_141825080*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x6B8)), tArg1.n00))->n10)
    {
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    Object_1418A3420_2* pLocal4 = (Object_1418A3420_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal1 = &pLocal4->n6B8;
    return ((Object_1418A3420*)sub_0000000141825080((Object_141825080*)pLocal1, tArg1.n00))->n38;
}
