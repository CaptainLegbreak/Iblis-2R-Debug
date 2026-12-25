// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_14181A3D0;
struct Object_141832C50;
struct Object_1418C1220;
struct Object_1418C1220_1;
struct Object_1418C1220_2;
struct Object_1418C1220_3;
struct Object_1418C1220
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418C1220_1
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};
struct Object_1418C1220_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418C1220_3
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
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50
void sub_00000001418BF0C0(void*, void*, void*, void*);   // 0x00000001418BF0C0

// 0x00000001418C1220
void sub_00000001418C1220(Object_1418C1220 tArg1, void* pArg2, Object_1418C1220_2* pArg3)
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
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_1418C1220_1*)((Object_1418252D0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal3)) || (nLocal4 = pArg3->n10, !bcIsFinite3((Object_1414E7260*)(&nLocal4))))
    {
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_1418C1220_3* pLocal5 = (Object_1418C1220_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal6 = &pLocal5->n610;
    void* pLocal7 = ((Object_1418252D0*)pLocal6)->sub_00000001418252D0(tArg1.n00);
    sub_00000001418BF0C0(pLocal7, pLocal5, pArg2, pArg3);
}
