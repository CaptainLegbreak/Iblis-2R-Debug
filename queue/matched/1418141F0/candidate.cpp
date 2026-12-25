// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418140D0;
struct Object_1418230A0;
struct Object_1418241C0;
struct Object_14182FCC0;
struct Object_1418669D0;
struct Object_1418669D0_1;
struct Object_1418A2C60;
struct Object_1418A2C60_1;
struct Object_1418B2410;
struct Object_1418B2410_2;
struct Object_1418CC660;
struct Object_1418141F0;
struct Object_1418141F0_1;
struct Object_1418141F0_2;
struct Object_1418141F0_3;
struct Object_1418141F0_4;
struct Object_1418141F0_5;
struct Object_1418141F0_6;
struct Object_1418141F0_7;
struct Object_1418141F0_8;
struct Object_1418141F0_9;
struct Object_1418141F0_10;
struct Object_1418141F0_11;
struct Object_1418141F0_12;
struct Object_1418141F0_13;
struct Object_1418141F0_14;
struct Object_1418141F0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x473];
    unsigned int n4FC;                  // 0x4FC
    char _unk0x500[0x20];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x47];
    unsigned char n700;                 // 0x700
};
struct Object_1418141F0_1
{
    int n00;                            // 0x00
};
struct Object_1418141F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x154];
    int n158;                           // 0x158
    char _unk0x15C[0x4];
    int n160;                           // 0x160
    char _unk0x164[0x2C];
    unsigned int n190;                  // 0x190
    char _unk0x194[0x18];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x3];
    unsigned char n1B3;                 // 0x1B3
};
struct Object_1418141F0_3
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
};
struct Object_1418141F0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418141F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x8];
    Object_1418141F0_5 a14[5];
    char _unk0x50[0x1];
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};
struct Object_1418141F0_6
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_1418141F0_7
{
    char _unk0x00[0x190];
    unsigned int n190;                  // 0x190
    char _unk0x194[0x18];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x3];
    unsigned char n1B3;                 // 0x1B3
};
struct Object_1418141F0_9
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418141F0_8
{
    char _unk0x00[0xA0];
    unsigned int nA0;                   // 0xA0
    char _unk0xA4[0xC];
    Object_1418141F0_9 aB0[2];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_1418141F0_10
{
    char _unk0x00[0x190];
    unsigned int n190;                  // 0x190
    char _unk0x194[0x18];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x6];
    unsigned char n1B3;                 // 0x1B3
};
struct Object_1418141F0_11
{
    void* _unk0x00[8];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int _unk0x54;
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int _unk0x64;
    void* p68;                          // 0x68
    int n70;                            // 0x70
};
struct Object_1418141F0_12
{
    long long _unk0x00[8];
};
struct Object_1418141F0_13
{
    long long _unk0x00[28];
};
struct Object_1418141F0_14
{
    char _unk0x00[0x1AC];
    char n1AC;                          // 0x1AC
};

struct Object_141824E10
{
    void* sub_0000000141824E10(int);   // 0x0000000141824E10
    void* _unk0x00[1];
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
void sub_00000001418140D0(Object_1418140D0*);   // 0x00000001418140D0
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418241C0(Object_1418241C0*);   // 0x00000001418241C0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC00(void*);   // 0x000000014182FC00
int sub_000000014182FCC0(Object_14182FCC0*);   // 0x000000014182FCC0
void sub_00000001418669D0(Object_1418669D0*, Object_1418669D0_1*);   // 0x00000001418669D0
void sub_00000001418A2C60(Object_1418A2C60*, Object_1418A2C60_1*, void*, unsigned char);   // 0x00000001418A2C60
void sub_00000001418B2410(Object_1418B2410*, Object_1418B2410_2*);   // 0x00000001418B2410
void sub_00000001418B2690(void*);   // 0x00000001418B2690
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418B2730(void*);   // 0x00000001418B2730
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660

// 0x00000001418141F0
void sub_00000001418141F0(Object_1418141F0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n4FC >= 0x7FFFFFFF)
    {
        sub_00000001418140D0((Object_1418140D0*)pArg1);
        pArg1->n4FC = 0;
    }
    int nLocal1 = sub_000000014182FCC0((Object_14182FCC0*)pArg3);
    int nLocal2 = sub_000000014182FBA0(&pArg1->n5F8);
    int nLocal3 = sub_000000014182FBC0(&pArg1->n6B8);
    int nLocal4 = sub_000000014182FC00(&pArg1->n700);
    void* pLocal5 = &pArg1->n88;
    void* pLocal6 = sub_00000001418CC660((Object_1418CC660*)pLocal5, (int)((long long)nLocal2 << 2));
    void* pLocal7 = &pArg1->n88;
    void* pLocal8 = sub_00000001418CC660((Object_1418CC660*)pLocal7, (int)((long long)nLocal3 << 2));
    void* pLocal9 = &pArg1->n88;
    void* pLocal10 = sub_00000001418CC660((Object_1418CC660*)pLocal9, (int)((long long)nLocal4 << 2));
    void* pLocal11 = &pArg1->n88;
    void* pLocal12 = sub_00000001418CC660((Object_1418CC660*)pLocal11, (int)((long long)nLocal2 << 2));
    int nLocal13 = 0;
    int nLocal14 = 0;
    int nLocal15 = 0;
    ++pArg1->n4FC;
    int nLocal16 = 0;
    for (; nLocal16 < nLocal1; ++nLocal16)
    {
        int nLocal17 = ((Object_1418141F0_1*)((Object_141824E10*)pArg3)->sub_0000000141824E10(nLocal16))->n00;
        void* pLocal18 = &pArg1->n5F8;
        Object_1418141F0_2* pLocal19 = (Object_1418141F0_2*)sub_000000014182F610(pLocal18, nLocal17);
#line 4317 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal19->n00 == nLocal17, "body->m_index == bodyIndex");
#line 4318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal19->n1AF == 1, "body->m_isEnabled == true");
#line 4319 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal19->n1B3 == 1, "body->m_isSubset == true");
        if (pLocal19->n190 != pArg1->n4FC)
        {
            ((int*)pLocal6)[nLocal13] = nLocal17;
            ((int*)pLocal12)[nLocal17] = nLocal13;
            ++nLocal13;
            pLocal19->n190 = pArg1->n4FC;
        }
        if (pLocal19->n1AC)
        {
            continue;
        }
        int nLocal20 = pLocal19->n158;
        while (nLocal20 != -1)
        {
            void* pLocal21 = &pArg1->n628;
            Object_1418141F0_3* pLocal22 = (Object_1418141F0_3*)sub_000000014182F700(pLocal21, nLocal20);
            nLocal20 = pLocal22->n3C;
            int nLocal23 = pLocal22->n30;
            while (nLocal23 != -1)
            {
                int nLocal24 = nLocal23 >> 1;
                int nLocal25 = nLocal23 & 1;
                void* pLocal26 = &pArg1->n6B8;
                Object_1418141F0_4* pLocal27 = (Object_1418141F0_4*)sub_000000014182F690(pLocal26, nLocal24);
                nLocal23 = *(int*)((char*)pLocal27 + (long long)nLocal25 * 12 + 28);
                if (pLocal27->n08 == pArg1->n4FC)
                {
                    continue;
                }
                if (!pLocal27->n51)
                {
                    continue;
                }
                int nLocal28 = pLocal27->a14[1 - nLocal25].n00;
                void* pLocal29 = &pArg1->n628;
                Object_1418141F0_6* pLocal30 = (Object_1418141F0_6*)sub_000000014182F700(pLocal29, nLocal28);
#line 4368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                D2_ASSERT_TEXT(pLocal30->n98 == 1, "otherFixture->m_ownerType == dm_bodyOwner");
                int nLocal31 = pLocal30->n38;
                void* pLocal32 = &pArg1->n5F8;
                Object_1418141F0_7* pLocal33 = (Object_1418141F0_7*)sub_000000014182F610(pLocal32, nLocal31);
#line 4374 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                D2_ASSERT_TEXT(pLocal33->n1AF == 1, "otherBody->m_isEnabled == true");
                if (!pLocal33->n1B3 && !pLocal33->n1AC)
                {
                    continue;
                }
                sub_00000001418A2C60((Object_1418A2C60*)pLocal27, (Object_1418A2C60_1*)pArg1, 0, 0);
                if (!pLocal27->n52)
                {
                    continue;
                }
                ((int*)pLocal8)[nLocal14] = nLocal24;
                ++nLocal14;
                pLocal27->n08 = pArg1->n4FC;
                if (pLocal33->n190 != pArg1->n4FC)
                {
                    ((int*)pLocal6)[nLocal13] = nLocal31;
                    ((int*)pLocal12)[nLocal31] = nLocal13;
                    ++nLocal13;
                    pLocal33->n190 = pArg1->n4FC;
                }
                if (!nLocal25)
                {
                    pLocal27->n00 = ((int*)pLocal12)[nLocal17];
                    pLocal27->n04 = ((int*)pLocal12)[nLocal31];
                }
                else
                {
                    pLocal27->n00 = ((int*)pLocal12)[nLocal31];
                    pLocal27->n04 = ((int*)pLocal12)[nLocal17];
                }
#line 4417 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                D2_ASSERT_TEXT(pLocal27->n00 >= 0 && pLocal27->n00 < nLocal13, "0 <= contact->m_islandIndexA && contact->m_islandIndexA < bodyCount");
#line 4418 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                D2_ASSERT_TEXT(pLocal27->n04 >= 0 && pLocal27->n04 < nLocal13, "0 <= contact->m_islandIndexB && contact->m_islandIndexB < bodyCount");
            }
        }
        int nLocal34 = pLocal19->n160;
        while (nLocal34 != -1)
        {
            int nLocal35 = nLocal34 >> 1;
            int nLocal36 = nLocal34 & 1;
            void* pLocal37 = &pArg1->n700;
            Object_1418141F0_8* pLocal38 = (Object_1418141F0_8*)sub_000000014182F780(pLocal37, nLocal35);
            nLocal34 = *(int*)((char*)pLocal38 + (long long)nLocal36 * 12 + 180);
            if (pLocal38->nA0 == pArg1->n4FC)
            {
                continue;
            }
            int nLocal39 = pLocal38->aB0[1 - nLocal36].n00;
            void* pLocal40 = &pArg1->n5F8;
            Object_1418141F0_10* pLocal41 = (Object_1418141F0_10*)sub_000000014182F610(pLocal40, nLocal39);
            if (!pLocal41->n1B3 && !pLocal41->n1AC)
            {
                continue;
            }
            ((int*)pLocal10)[nLocal15] = nLocal35;
            ++nLocal15;
            pLocal38->nA0 = pArg1->n4FC;
            if (pLocal41->n190 != pArg1->n4FC)
            {
                ((int*)pLocal6)[nLocal13] = nLocal39;
                ((int*)pLocal12)[nLocal39] = nLocal13;
                ++nLocal13;
                pLocal41->n190 = pArg1->n4FC;
            }
            if (!nLocal36)
            {
                pLocal38->nC8 = ((int*)pLocal12)[nLocal17];
                pLocal38->nCC = ((int*)pLocal12)[nLocal39];
            }
            else
            {
                pLocal38->nC8 = ((int*)pLocal12)[nLocal39];
                pLocal38->nCC = ((int*)pLocal12)[nLocal17];
            }
#line 4471 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal38->nC8 >= 0 && pLocal38->nC8 < nLocal13, "0 <= joint->m_islandIndexA && joint->m_islandIndexA < bodyCount");
#line 4472 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal38->nCC >= 0 && pLocal38->nCC < nLocal13, "0 <= joint->m_islandIndexB && joint->m_islandIndexB < bodyCount");
        }
    }
    Object_1418141F0_11 tLocal42;
    sub_00000001418241C0((Object_1418241C0*)(&tLocal42));
    tLocal42.p40 = pArg1;
    *(Object_1418141F0_12*)(&tLocal42) = *(Object_1418141F0_12*)pArg2;
    tLocal42.p48 = pLocal6;
    tLocal42.n50 = nLocal13;
    tLocal42.p58 = pLocal8;
    tLocal42.n60 = nLocal14;
    tLocal42.p68 = pLocal10;
    tLocal42.n70 = nLocal15;
    Object_1418141F0_13 tLocal43;
    sub_00000001418B2410((Object_1418B2410*)(&tLocal43), (Object_1418B2410_2*)(&tLocal42));
    sub_00000001418B2730(&tLocal43);
    sub_00000001418B2690(&tLocal43);
    int nLocal44 = 0;
    for (; nLocal44 < nLocal1; ++nLocal44)
    {
        void* pLocal45 = &pArg1->n5F8;
        Object_1418141F0_14* pLocal46 = (Object_1418141F0_14*)sub_000000014182F610(pLocal45, ((Object_1418141F0_1*)((Object_141824E10*)pArg3)->sub_0000000141824E10(nLocal44))->n00);
        if (pLocal46->n1AC == 2)
        {
            continue;
        }
        sub_00000001418669D0((Object_1418669D0*)pLocal46, (Object_1418669D0_1*)pArg1);
    }
    void* pLocal47 = &pArg1->n520;
    sub_00000001418230A0((Object_1418230A0*)pLocal47, pArg1);
    void* pLocal48 = &pArg1->n88;
    ((Object_1418CC890*)pLocal48)->sub_00000001418CC890(pLocal12);
    void* pLocal49 = &pArg1->n88;
    ((Object_1418CC890*)pLocal49)->sub_00000001418CC890(pLocal10);
    void* pLocal50 = &pArg1->n88;
    ((Object_1418CC890*)pLocal50)->sub_00000001418CC890(pLocal8);
    void* pLocal51 = &pArg1->n88;
    ((Object_1418CC890*)pLocal51)->sub_00000001418CC890(pLocal6);
}
