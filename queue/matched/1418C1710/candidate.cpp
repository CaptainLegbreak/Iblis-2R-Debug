// The code of 0x00000001418C19B0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832C50;
struct Object_1418C1710;
struct Object_1418C1710_1;
struct Object_1418C1710_2;
struct Object_1418C1710
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418C1710_1
{
    char _unk0x00[0x30];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    unsigned short n34;                     // 0x34
};
struct Object_1418C1710_2
{
    char _unk0x00[0x610];
    unsigned char n610;                 // 0x610
};

struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50

// 0x00000001418C1710
void sub_00000001418C1710(Object_1418C1710 tArg1, unsigned short nArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610);
    if (!sub_0000000141832C50((Object_141832C50*)pLocal1, tArg1.n00))
    {
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (tArg1.n04 != ((Object_1418C1710_1*)((Object_1418252D0*)((void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_1418C1710_2* pLocal3 = (Object_1418C1710_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n610;
    ((Object_1418C1710_1*)((Object_1418252D0*)pLocal4)->sub_00000001418252D0(tArg1.n00))->n30 = nArg2;
}
