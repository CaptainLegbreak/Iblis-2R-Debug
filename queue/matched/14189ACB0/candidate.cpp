// The code of 0x000000014189AA40 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_14189ACB0;
struct Object_14189ACB0_1;
struct Object_14189ACB0_2;
struct Object_14189ACB0_3;
struct Object_14189ACB0_4;
struct Object_14189ACB0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14189ACB0_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_14189ACB0_2
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0xD7];
    unsigned char n7D8;                 // 0x7D8
};
struct Object_14189ACB0_3
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_14189ACB0_4
{
    char _unk0x00[0x1F0];
    float f1F0;                             // 0x1F0
    float f1F4;                             // 0x1F4
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141803290(float);   // 0x0000000141803290
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void* sub_00000001418A1CC0(void*, int);   // 0x00000001418A1CC0

// 0x000000014189ACB0
void sub_000000014189ACB0(Object_14189ACB0 tArg1, float fArg2, float fArg3)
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
#line 1348 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14189ACB0_1*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1348 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14189ACB0_2* pLocal3 = (Object_14189ACB0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n700;
    Object_14189ACB0_3* pLocal5 = (Object_14189ACB0_3*)sub_000000014182F780(pLocal4, tArg1.n00);
#line 1352 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.0f && fArg3 >= 0.0f && sub_0000000141803290(fArg2) && sub_0000000141803290(fArg3), "frequencyHz >= 0.0f && dampingRatio >= 0.0f && bcIsFinite(frequencyHz) && bcIsFinite(dampingRatio)");
    if (0.0f > fArg2 || 0.0f > fArg3 || !sub_0000000141803290(fArg2) || !sub_0000000141803290(fArg3))
    {
        return;
    }
    if (pLocal5->nA4 == 9)
    {
        void* pLocal6 = &pLocal3->n7D8;
        Object_14189ACB0_4* pLocal7 = (Object_14189ACB0_4*)sub_00000001418A1CC0(pLocal6, pLocal5->nA8);
        pLocal7->f1F0 = fArg2;
        pLocal7->f1F4 = fArg3;
    }
}
