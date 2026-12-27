// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_14186C730;
struct Object_14186C730_1;
struct Object_14186C730_2;
struct Object_14186C730_3;
struct Object_14186C730
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186C730_1
{
    long long _unk0x00[8];
};
struct Object_14186C730_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xA7];
    unsigned short n198;                // 0x198
};
struct Object_14186C730_3
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550

extern Object_14186C730_1 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014186C730
void* sub_000000014186C730(void* pArg1, Object_14186C730 tArg2)
{
    if (tArg2.n06 >= 0x800)
    {
        *(Object_14186C730_1*)pArg1 = g_000000014826EF50;
        return pArg1;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] || tArg2.n00 == -1)
    {
        *(Object_14186C730_1*)pArg1 = g_000000014826EF50;
        return pArg1;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg2.n00))
    {
#line 2300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_14186C730_1*)pArg1 = g_000000014826EF50;
        return pArg1;
    }
    void* pLocal2;
    if (tArg2.n04 != ((Object_14186C730_2*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x5F8)))->sub_0000000141824F90(tArg2.n00))->n198)
    {
#line 2300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_14186C730_1*)pArg1 = g_000000014826EF50;
        return pArg1;
    }
    Object_14186C730_3* pLocal3 = (Object_14186C730_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06];
    void* pLocal4 = &pLocal3->n5F8;
    *(Object_14186C730_1*)pArg1 = *(Object_14186C730_1*)(&((Object_14186C730_2*)((Object_141824F90*)pLocal4)->sub_0000000141824F90(tArg2.n00))->nF0);
    return pArg1;
}
