// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_141864350;
struct Object_141864350_1;
struct Object_14186D5F0;
struct Object_14186D5F0_1;
struct Object_14186D5F0_2;
struct Object_14186D5F0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186D5F0_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186D5F0_2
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
float sub_0000000141864350(Object_141864350*, Object_141864350_1*);   // 0x0000000141864350

// 0x000000014186D5F0
float sub_000000014186D5F0(Object_14186D5F0 tArg1)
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
#line 2409 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186D5F0_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2409 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    Object_14186D5F0_2* pLocal3 = (Object_14186D5F0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n5F8;
    void* pLocal5 = ((Object_141824F90*)pLocal4)->sub_0000000141824F90(tArg1.n00);
    return sub_0000000141864350((Object_141864350*)pLocal5, (Object_141864350_1*)pLocal3);
}
