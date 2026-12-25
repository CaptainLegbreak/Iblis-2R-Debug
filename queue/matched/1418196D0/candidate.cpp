// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_1418196D0;
struct Object_1418196D0_1;
struct Object_1418196D0_2;
struct Object_1418196D0_3;
struct Object_1418196D0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418196D0_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_1418196D0_2
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_1418196D0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x194];
    unsigned short n198;                // 0x198
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern void* g_0000000145FEDFB8;   // 0x0000000145FEDFB8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550

// 0x00000001418196D0
void* sub_00000001418196D0(Object_1418196D0 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
#line 5059 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06])
    {
#line 5059 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    Object_1418196D0_1* pLocal2 = (Object_1418196D0_1*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal3 = &pLocal2->n5F8;
    if (!sub_0000000141832550((Object_141832550*)pLocal3, tArg1.n00))
    {
#line 5065 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    void* pLocal4 = &pLocal2->n5F8;
    Object_1418196D0_2* pLocal5 = (Object_1418196D0_2*)sub_000000014182F610(pLocal4, tArg1.n00);
    if (tArg1.n04 != pLocal5->n198)
    {
#line 5072 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    int nLocal6 = sub_000000014182FBA0(&pLocal2->n5F8);
    int nLocal7 = tArg1.n00 + 1;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        void* pLocal8 = &pLocal2->n5F8;
        if (((Object_1418196D0_3*)((Object_141824F90*)pLocal8)->sub_0000000141824F90(nLocal7))->n00 == nLocal7)
        {
            void* pLocal1;
            *(int*)((char*)&pLocal1 + 0) = nLocal7;
            void* pLocal9 = &pLocal2->n5F8;
            *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_1418196D0_3*)((Object_141824F90*)pLocal9)->sub_0000000141824F90(nLocal7))->n198;
            *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
            return pLocal1;
        }
    }
    return g_0000000145FEDFB8;
}
