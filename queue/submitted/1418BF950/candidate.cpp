// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832C50;
struct Object_141839DA0_1;
struct Object_1418BDFB0;
struct Object_1418BF950;
struct Object_1418BF950_1;
struct Object_1418BF950_2;
struct Object_1418BF950_3;
struct Object_1418BF950
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418BF950_1
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
};
struct Object_1418BF950_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x143];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
};
struct Object_1418BF950_3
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
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
void* sub_000000014182F870(void*, int);   // 0x000000014182F870
int sub_000000014182FA60(void*);   // 0x000000014182FA60
bool sub_0000000141832C50(Object_141832C50*, int);   // 0x0000000141832C50
int sub_00000001418BDFB0(Object_1418BDFB0*, Object_141839DA0_1*, void*);   // 0x00000001418BDFB0

// 0x00000001418BF950
void* sub_00000001418BF950(Object_1418BF950 tArg1, void* pArg2)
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
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418BF950_1*)((Object_1418252D0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x610)))->sub_00000001418252D0(tArg1.n00))->n34)
    {
#line 541 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    Object_1418BF950_2* pLocal4 = (Object_1418BF950_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal4->n4CC))
    {
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    void* pLocal5 = &pLocal4->n610;
    void* pLocal6 = sub_000000014182F870(pLocal5, tArg1.n00);
    int nLocal7 = sub_00000001418BDFB0((Object_1418BDFB0*)pLocal6, (Object_141839DA0_1*)pLocal4, pArg2);
    if (nLocal7 == -1)
    {
        sub_00000001417D4E40((void*)"Domino fixture capacity of %d exceeded.\n", sub_000000014182FA60(&pLocal4->n628));
        return g_0000000145FF8E78;
    }
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal1 + 0) = nLocal7;
    void* pLocal8 = &pLocal4->n628;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_1418BF950_3*)sub_00000001418250F0((Object_1418250F0*)pLocal8, nLocal7))->n90;
    return pLocal1;
}
