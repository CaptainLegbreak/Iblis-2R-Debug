// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_141899670;
struct Object_141899670_1;
struct Object_141899670_2;
struct Object_141899670_3;
struct Object_141899670_4;
struct Object_141899670_5;
struct Object_141899670
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141899670_1
{
    long long _unk0x00[4];
};
struct Object_141899670_2
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_141899670_3
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x77];
    unsigned char n778;                 // 0x778
};
struct Object_141899670_4
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_141899670_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void* sub_00000001418A1AC0(void*, int);   // 0x00000001418A1AC0

extern Object_141899670_1 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141899670
void* sub_0000000141899670(void* pArg1, Object_141899670 tArg2)
{
    if (tArg2.n06 >= 0x800)
    {
        *(Object_141899670_1*)pArg1 = g_000000014826EEC0;
        return pArg1;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] || tArg2.n00 == -1)
    {
        *(Object_141899670_1*)pArg1 = g_000000014826EEC0;
        return pArg1;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal1, tArg2.n00))
    {
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_141899670_1*)pArg1 = g_000000014826EEC0;
        return pArg1;
    }
    void* pLocal2;
    if (tArg2.n04 != ((Object_141899670_2*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x700)))->sub_00000001418251E0(tArg2.n00))->nD0)
    {
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_141899670_1*)pArg1 = g_000000014826EEC0;
        return pArg1;
    }
    Object_141899670_3* pLocal3 = (Object_141899670_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06];
    void* pLocal4 = &pLocal3->n700;
    Object_141899670_4* pLocal5 = (Object_141899670_4*)sub_000000014182F780(pLocal4, tArg2.n00);
#line 1169 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
    D2_ASSERT_TEXT(pLocal5->nA4 == 5, "joint->m_type == dm_prismaticJoint");
    void* pLocal6 = &pLocal3->n778;
    Object_141899670_5* pLocal7 = (Object_141899670_5*)sub_00000001418A1AC0(pLocal6, pLocal5->nA8);
    *(Object_141899670_1*)pArg1 = *(Object_141899670_1*)(&pLocal7->n10);
    return pArg1;
}
