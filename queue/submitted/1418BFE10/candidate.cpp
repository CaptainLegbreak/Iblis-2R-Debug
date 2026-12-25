// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832C50;
struct Object_1418BFE10;
struct Object_1418BFE10_1;
struct Object_1418BFE10_2;
struct Object_1418BFE10_3;
struct Object_1418BFE10_4;
struct Object_1418BFE10
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418BFE10_1
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};
struct Object_1418BFE10_2
{
    char _unk0x00[0x610];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
};
struct Object_1418BFE10_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_1418BFE10_4
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};

struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
extern void* g_0000000145FF8E78;   // 0x0000000145FF8E78
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F870(void*, int);   // 0x000000014182F870
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50

// 0x00000001418BFE10
void* sub_00000001418BFE10(Object_1418BFE10 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF8E78;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF8E78;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610);
    if (!sub_0000000141832C50((Object_141832C50*)pLocal2, tArg1.n00))
    {
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418BFE10_1*)((Object_1418252D0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    Object_1418BFE10_2* pLocal4 = (Object_1418BFE10_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n610;
    Object_1418BFE10_3* pLocal6 = (Object_1418BFE10_3*)sub_000000014182F870(pLocal5, tArg1.n00);
    int nLocal7 = pLocal6->n24;
    if (nLocal7 == -1)
    {
        return g_0000000145FF8E78;
    }
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal1 + 0) = nLocal7;
    void* pLocal8 = &pLocal4->n628;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_1418BFE10_4*)sub_00000001418250F0((Object_1418250F0*)pLocal8, nLocal7))->n90;
    return pLocal1;
}
