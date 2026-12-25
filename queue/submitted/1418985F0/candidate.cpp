// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_1418985F0;
struct Object_1418985F0_1;
struct Object_1418985F0_2;
struct Object_1418985F0_3;
struct Object_1418985F0_4;
struct Object_1418985F0_5;
struct Object_1418985F0_6;
struct Object_1418985F0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418985F0_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_1418985F0_2
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x77];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
};
struct Object_1418985F0_3
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_1418985F0_4
{
    char _unk0x00[0x2A0];
    float f2A0;                         // 0x2A0
    char _unk0x2A4[0x4];
    char n2A8;                          // 0x2A8
};
struct Object_1418985F0_5
{
    char _unk0x00[0x2D0];
    __m128 n2D0;                        // 0x2D0
    char _unk0x2E0[0x1C];
    char n2FC;                          // 0x2FC
};
struct Object_1418985F0_6
{
    char _unk0x00[0x160];
    char n160;                          // 0x160
    char _unk0x161[0x17];
    float f178;                         // 0x178
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
bool dmLEZ(void*);   // 0x0000000141893E30
void* sub_00000001418A1AC0(void*, int);   // 0x00000001418A1AC0
void* sub_00000001418A1B40(void*, int);   // 0x00000001418A1B40
void* sub_00000001418A1BC0(void*, int);   // 0x00000001418A1BC0

// 0x00000001418985F0
void sub_00000001418985F0(Object_1418985F0 tArg1, char nArg2)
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
#line 1029 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_1418985F0_1*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1029 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_1418985F0_2* pLocal3 = (Object_1418985F0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n700;
    Object_1418985F0_3* pLocal5 = (Object_1418985F0_3*)sub_000000014182F780(pLocal4, tArg1.n00);
    if (pLocal5->nA4 == 6)
    {
        void* pLocal6 = &pLocal3->n790;
        Object_1418985F0_4* pLocal7 = (Object_1418985F0_4*)sub_00000001418A1B40(pLocal6, pLocal5->nA8);
#line 1036 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT((nArg2 != 1 || !(0.0f >= pLocal7->f2A0)), "!(mode == dm_motorPositionMode && sub->m_motorFrequencyHz <= 0.0f)");
        if (pLocal7->n2A8 != nArg2)
        {
            pLocal7->n2A8 = nArg2;
        }
        return;
    }
    if (pLocal5->nA4 == 7)
    {
        void* pLocal8 = &pLocal3->n7A8;
        Object_1418985F0_5* pLocal9 = (Object_1418985F0_5*)sub_00000001418A1BC0(pLocal8, pLocal5->nA8);
        if (nArg2 == 1)
        {
            __m128 nLocal10 = pLocal9->n2D0;
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
            D2_ASSERT_TEXT(!dmLEZ(&nLocal10), "!(mode == dm_motorPositionMode && dmLEZ(sub->m_motorFrequencyHz))");
        }
        if (pLocal9->n2FC != nArg2)
        {
            pLocal9->n2FC = nArg2;
        }
        return;
    }
    if (pLocal5->nA4 == 5)
    {
        void* pLocal11 = &pLocal3->n778;
        Object_1418985F0_6* pLocal12 = (Object_1418985F0_6*)sub_00000001418A1AC0(pLocal11, pLocal5->nA8);
#line 1054 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT((nArg2 != 1 || !(0.0f >= pLocal12->f178)), "!(mode == dm_motorPositionMode && sub->m_motorFrequencyHz <= 0.0f)");
        if (pLocal12->n160 != nArg2)
        {
            pLocal12->n160 = nArg2;
        }
    }
}
