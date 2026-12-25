// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_1418698E0;
struct Object_1418698E0_1;
struct Object_1418698E0_2;
struct Object_1418698E0_3;
struct Object_1418698E0
{
    char _unk0x00[0x15C];
    int n15C;                           // 0x15C
};
struct Object_1418698E0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418698E0_2
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_1418698E0_3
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
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550

// 0x00000001418698E0
int sub_00000001418698E0(Object_1418698E0_1 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal2, tArg1.n00))
    {
#line 2005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_1418698E0_2*)((Object_141824F90*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2005 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    Object_1418698E0_3* pLocal4 = (Object_1418698E0_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n5F8;
    Object_1418698E0* pLocal1 = (Object_1418698E0*)sub_000000014182F610(pLocal5, tArg1.n00);
    return pLocal1->n15C;
}
