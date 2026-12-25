// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_141898B60;
struct Object_141898B60_1;
struct Object_141898B60_2;
struct Object_141898B60_3;
struct Object_141898B60_4;
struct Object_141898B60_5;
struct Object_141898B60_6;
struct Object_141898B60
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141898B60_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_141898B60_2
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x8F];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
};
struct Object_141898B60_3
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_141898B60_4
{
    char _unk0x00[0x2AC];
    float f2AC;                         // 0x2AC
};
struct Object_141898B60_5
{
    char _unk0x00[0x288];
    float f288;                         // 0x288
};
struct Object_141898B60_6
{
    char _unk0x00[0x170];
    float f170;                         // 0x170
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void* sub_00000001418A1B40(void*, int);   // 0x00000001418A1B40
void* sub_00000001418A1BC0(void*, int);   // 0x00000001418A1BC0
void* sub_00000001418A1C40(void*, int);   // 0x00000001418A1C40

// 0x0000000141898B60
void sub_0000000141898B60(Object_141898B60 tArg1, float fArg2)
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
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141898B60_1*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1080 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141898B60_2* pLocal3 = (Object_141898B60_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n700;
    Object_141898B60_3* pLocal5 = (Object_141898B60_3*)sub_000000014182F780(pLocal4, tArg1.n00);
    if (pLocal5->nA4 == 6)
    {
        void* pLocal6 = &pLocal3->n790;
        Object_141898B60_4* pLocal7 = (Object_141898B60_4*)sub_00000001418A1B40(pLocal6, pLocal5->nA8);
        pLocal7->f2AC = fArg2;
        return;
    }
    if (pLocal5->nA4 == 7)
    {
        void* pLocal8 = &pLocal3->n7A8;
        Object_141898B60_5* pLocal9 = (Object_141898B60_5*)sub_00000001418A1BC0(pLocal8, pLocal5->nA8);
        pLocal9->f288 = fArg2;
        return;
    }
    if (pLocal5->nA4 == 8)
    {
        void* pLocal10 = &pLocal3->n7C0;
        Object_141898B60_6* pLocal11 = (Object_141898B60_6*)sub_00000001418A1C40(pLocal10, pLocal5->nA8);
        pLocal11->f170 = fArg2;
    }
}
