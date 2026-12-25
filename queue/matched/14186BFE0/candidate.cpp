// The code of 0x0000000141843330 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141824F90;
struct Object_141832550;
struct Object_14186BFE0;
struct Object_14186BFE0_1;
struct Object_14186BFE0_2;
struct Object_14186BFE0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186BFE0_1
{
    char _unk0x00[0x164];
    float f5C;                          // 0x164
    char _unk0x60[0x30];
    unsigned short n90;                 // 0x198
};
struct Object_14186BFE0_2
{
    char _unk0x00[0x5F8];
    unsigned char n628;                 // 0x5F8
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141824F90(Object_141824F90*, int);   // 0x0000000141824F90
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550

// 0x000000014186BFE0
float sub_000000014186BFE0(Object_14186BFE0 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0.0f;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186BFE0_1*)sub_0000000141824F90((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)), tArg1.n00))->n90)
    {
#line 2260 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    Object_14186BFE0_2* pLocal3 = (Object_14186BFE0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n628;
    return ((Object_14186BFE0_1*)sub_0000000141824F90((Object_141824F90*)pLocal4, tArg1.n00))->f5C;
}
