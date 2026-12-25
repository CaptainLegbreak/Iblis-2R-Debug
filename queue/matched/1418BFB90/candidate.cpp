// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141832C50;
struct Object_1418BE1B0;
struct Object_1418BE1B0_1;
struct Object_1418BFB90;
struct Object_1418BFB90_1;
struct Object_1418BFB90_2;
struct Object_1418BFB90_3;
struct Object_1418BFB90_4;
struct Object_1418BFB90
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418BFB90_1
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};
struct Object_1418BFB90_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418BFB90_3
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_1418BFB90_4
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x143];
    unsigned char n610;                 // 0x610
};

struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50
void sub_00000001418BE1B0(Object_1418BE1B0*, Object_1418BE1B0_1*, int);   // 0x00000001418BE1B0

// 0x00000001418BFB90
void sub_00000001418BFB90(Object_1418BFB90 tArg1, Object_1418BFB90_2 tArg2)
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
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_1418BFB90_1*)((Object_1418252D0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (tArg2.n00 == -1)
    {
        return;
    }
    void* pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal3, tArg2.n00))
    {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4;
    if (tArg2.n04 != ((Object_1418BFB90_3*)sub_00000001418250F0((Object_1418250F0*)(pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628)), tArg2.n00))->n90)
    {
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_1418BFB90_4* pLocal5 = (Object_1418BFB90_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal5->n4CC))
    {
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal6 = &pLocal5->n610;
    void* pLocal7 = ((Object_1418252D0*)pLocal6)->sub_00000001418252D0(tArg1.n00);
    sub_00000001418BE1B0((Object_1418BE1B0*)pLocal7, (Object_1418BE1B0_1*)pLocal5, tArg2.n00);
}
