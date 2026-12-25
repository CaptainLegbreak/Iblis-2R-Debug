// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_141895C20;
struct Object_141895C20_2;
struct Object_141898330;
struct Object_141898330_1;
struct Object_141898330_2;
struct Object_141898330
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141898330_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_141898330_2
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
float sub_0000000141895C20(Object_141895C20*, Object_141895C20_2*);   // 0x0000000141895C20

// 0x0000000141898330
float sub_0000000141898330(Object_141898330 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0.0f;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal1, tArg1.n00))
    {
#line 1013 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141898330_1*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1013 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    Object_141898330_2* pLocal3 = (Object_141898330_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n700;
    void* pLocal5 = ((Object_1418251E0*)pLocal4)->sub_00000001418251E0(tArg1.n00);
    return sub_0000000141895C20((Object_141895C20*)pLocal5, (Object_141895C20_2*)pLocal3);
}
