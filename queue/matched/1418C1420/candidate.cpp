// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832C50;
struct Object_1418BF480;
struct Object_1418BF480_1;
struct Object_1418C1420;
struct Object_1418C1420_1;
struct Object_1418C1420_2;
struct Object_1418C1420
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418C1420_1
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};
struct Object_1418C1420_2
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
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50
void sub_00000001418BF480(Object_1418BF480_1*, Object_1418BF480*);   // 0x00000001418BF480

// 0x00000001418C1420
void sub_00000001418C1420(Object_1418C1420 tArg1)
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
#line 769 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_1418C1420_1*)((Object_1418252D0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 769 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_1418C1420_2* pLocal3 = (Object_1418C1420_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 773 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4 = &pLocal3->n610;
    void* pLocal5 = ((Object_1418252D0*)pLocal4)->sub_00000001418252D0(tArg1.n00);
    sub_00000001418BF480((Object_1418BF480_1*)pLocal5, (Object_1418BF480*)pLocal3);
}
