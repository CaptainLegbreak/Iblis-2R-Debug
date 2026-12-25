// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_14181A3D0;
struct Object_141832C50;
struct Object_1418C0F60;
struct Object_1418C0F60_1;
struct Object_1418C0F60_2;
struct Object_1418C0F60_3;
struct Object_1418C0F60_4;
struct Object_1418C0F60_5;
struct Object_1418C0F60
{
    __m128 n00;                         // 0x00
};
struct Object_1418C0F60_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x14];
    unsigned short n34;                 // 0x34
};
struct Object_1418C0F60_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418C0F60_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418C0F60_4
{
    void* _unk0x00[2];
};
struct Object_1418C0F60_5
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
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50
void* sub_00000001418BE840(void*, void*, void*, void*);   // 0x00000001418BE840

// 0x00000001418C0F60
__m128 sub_00000001418C0F60(Object_1418C0F60_2 tArg1, Object_1418C0F60* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return pArg2->n00;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return pArg2->n00;
    }
    void* pLocal7 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610);
    if (!sub_0000000141832C50((Object_141832C50*)pLocal7, tArg1.n00))
    {
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return pArg2->n00;
    }
    void* pLocal8;
    if (tArg1.n04 != ((Object_1418C0F60_1*)((Object_1418252D0*)(pLocal8 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return pArg2->n00;
    }
    Object_1418C0F60_5* pLocal4 = (Object_1418C0F60_5*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal4->n4CC))
    {
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        void* pLocal1 = &pLocal4->n610;
        return ((Object_1418C0F60_1*)((Object_1418252D0*)pLocal1)->sub_00000001418252D0(tArg1.n00))->n10;
    }
    __m128 nLocal9 = pArg2->n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal9)))
    {
#line 746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        void* pLocal2 = &pLocal4->n610;
        return ((Object_1418C0F60_1*)((Object_1418252D0*)pLocal2)->sub_00000001418252D0(tArg1.n00))->n10;
    }
    void* pLocal10 = &pLocal4->n610;
    void* pLocal3 = ((Object_1418252D0*)pLocal10)->sub_00000001418252D0(tArg1.n00);
    __m128 nLocal11 = pArg2->n00;
    __m128 nLocal6 = nLocal11;
    Object_1418C0F60_4 tLocal5;
    return ((Object_1418C0F60_3*)sub_00000001418BE840(pLocal3, &tLocal5, pLocal4, &nLocal6))->n00;
}
