// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_141897CB0;
struct Object_141897CB0_1;
struct Object_141897CB0_2;
struct Object_141897CB0_3;
struct Object_141897CB0_4;
struct Object_141897CB0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141897CB0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141897CB0_1
{
    char _unk0x00[0xB0];
    Object_141897CB0_3 aB0[2];
    char _unk0xC8[0x8];
    unsigned short nD0;                 // 0xD0
};
struct Object_141897CB0_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x107];
    unsigned char n700;                 // 0x700
};
struct Object_141897CB0_4
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern void* g_0000000145FF66F0;   // 0x0000000145FF66F0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20

// 0x0000000141897CB0
void* sub_0000000141897CB0(Object_141897CB0 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF66F0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF66F0;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal2, tArg1.n00))
    {
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF66F0;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_141897CB0_1*)((Object_1418251E0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF66F0;
    }
    Object_141897CB0_2* pLocal4 = (Object_141897CB0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n700;
    int nLocal6 = ((Object_141897CB0_1*)((Object_1418251E0*)pLocal5)->sub_00000001418251E0(tArg1.n00))->aB0[0].n00;
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal1 + 0) = nLocal6;
    void* pLocal7 = &pLocal4->n5F8;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_141897CB0_4*)((Object_141824F90*)pLocal7)->sub_0000000141824F90(nLocal6))->n198;
    return pLocal1;
}
