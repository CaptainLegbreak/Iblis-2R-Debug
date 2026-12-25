// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_14189A2E0;
struct Object_14189A2E0_1;
struct Object_14189A2E0_2;
struct Object_14189A2E0_3;
struct Object_14189A2E0_4;
struct Object_14189A2E0_5;
struct Object_14189A2E0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14189A2E0_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_14189A2E0_2
{
    float f00;                          // 0x00
};
struct Object_14189A2E0_3
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0xA7];
    unsigned char n7A8;                 // 0x7A8
};
struct Object_14189A2E0_4
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_14189A2E0_5
{
    char _unk0x00[0x2F8];
    float f2F8;                         // 0x2F8
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
bool sub_0000000141803290(float);   // 0x0000000141803290
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void* sub_00000001418A1BC0(void*, int);   // 0x00000001418A1BC0

// 0x000000014189A2E0
void sub_000000014189A2E0(Object_14189A2E0 tArg1, float fArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal1, tArg1.n00))
    {
#line 1260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (tArg1.n04 != ((Object_14189A2E0_1*)((Object_1418251E0*)((void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!sub_0000000141803290(fArg2))
    {
#line 1263 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    float fLocal3 = 2.96705961f;
    float fLocal4 = 0.174532935f;
    float fLocal5 = ((Object_14189A2E0_2*)sub_00000001404ED230(&fArg2, &fLocal4, &fLocal3))->f00;
    Object_14189A2E0_3* pLocal6 = (Object_14189A2E0_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal7 = &pLocal6->n700;
    Object_14189A2E0_4* pLocal8 = (Object_14189A2E0_4*)sub_000000014182F780(pLocal7, tArg1.n00);
    if (pLocal8->nA4 == 7)
    {
        void* pLocal9 = &pLocal6->n7A8;
        Object_14189A2E0_5* pLocal10 = (Object_14189A2E0_5*)sub_00000001418A1BC0(pLocal9, pLocal8->nA8);
        pLocal10->f2F8 = fLocal5;
    }
}
