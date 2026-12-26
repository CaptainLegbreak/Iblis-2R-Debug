// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418140D0;
struct Object_1418230A0;
struct Object_1418241C0;
struct Object_141824C10;
struct Object_1418250F0;
struct Object_14182B6D0;
struct Object_141833380;
struct Object_141834790;
struct Object_14188C390;
struct Object_1418B2410;
struct Object_1418B2410_2;
struct Object_1418B2690;
struct Object_1418CB690;
struct Object_1418CBA90;
struct Object_1418CBA90_1;
struct Object_1418CC660;
struct sub_000000014188C300_Stamp;
struct Object_141811120;
struct Object_141811120_1;
struct Object_141811120_2;
struct Object_141811120_3;
struct Object_141811120_4;
struct Object_141811120_5;
struct Object_141811120_6;
struct Object_141811120_7;
struct Object_141811120_8;
struct Object_141811120_9;
struct Object_141811120_10;
struct Object_141811120_11;
struct Object_141811120_12;
struct Object_141811120_13;
struct Object_141811120_14;
struct Object_141811120_15;
struct Object_141811120_16;
struct Object_141811120_17;
struct Object_141811120_18;
struct Object_141811120_19;
struct Object_141811120
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xBB];
    float f144;                         // 0x144
    char _unk0x148[0x48];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xDB];
    int n26C;                           // 0x26C
    char _unk0x270[0x270];
    void* p4E0;                         // 0x4E0
    void* p4E8;                         // 0x4E8
    char _unk0x4F0[0x8];
    int n4F8;                           // 0x4F8
    unsigned int n4FC;                  // 0x4FC
    char _unk0x500[0x4];
    unsigned short n504;                // 0x504
    char _unk0x506[0x1A];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x47];
    unsigned char n700;                 // 0x700
    char _unk0x701[0xEF];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0xF];
    unsigned char n800;                 // 0x800
};
struct Object_141811120_1
{
    int n00;                            // 0x00
};
struct Object_141811120_2
{
    int n00;                            // 0x00
    char _unk0x04[0x18C];
    unsigned int n190;                  // 0x190
    int n194;                           // 0x194
    char _unk0x198[0x14];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x6];
    unsigned char n1B6;                 // 0x1B6
};
struct Object_141811120_3
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    char _unk0x15C[0x4];
    int n160;                           // 0x160
    char _unk0x164[0x30];
    int n194;                           // 0x194
    unsigned short n198;                // 0x198
    char _unk0x19A[0x12];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141811120_4
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141811120_5
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141811120_6
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_141811120_8
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141811120_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x8];
    Object_141811120_8 a14[4];
    char _unk0x44[0x8];
    int n4C;                            // 0x4C
    char _unk0x50[0x1];
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};
struct Object_141811120_9
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_141811120_10
{
    char _unk0x00[0x190];
    unsigned int n190;                  // 0x190
    char _unk0x194[0x18];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141811120_12
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141811120_11
{
    char _unk0x00[0xA0];
    unsigned int nA0;                   // 0xA0
    char _unk0xA4[0xC];
    Object_141811120_12 aB0[2];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141811120_13
{
    char _unk0x00[0x190];
    unsigned int n190;                  // 0x190
    char _unk0x194[0x18];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141811120_14
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    char _unk0x74[0x4];
};
struct Object_141811120_15
{
    long long _unk0x00[8];
};
struct Object_141811120_16
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_141811120_17
{
    int n00;                            // 0x00
};
struct Object_141811120_18
{
    char _unk0x00[0x194];
    int n194;                           // 0x194
};
struct Object_141811120_19
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Interface_141811120
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*);
    virtual void vf5();
    virtual void vf6();
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
struct Object_1418CC9C0
{
    void sub_00000001418CC9C0();   // 0x00000001418CC9C0
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void sub_00000001418140D0(Object_1418140D0*);   // 0x00000001418140D0
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418241C0(Object_1418241C0*);   // 0x00000001418241C0
void* sub_0000000141824C10(Object_141824C10*, int);   // 0x0000000141824C10
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void sub_000000014182B6D0(Object_14182B6D0*, float);   // 0x000000014182B6D0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC00(void*);   // 0x000000014182FC00
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_000000014182FD40(void*);   // 0x000000014182FD40
int sub_0000000141833380(Object_141833380*, int*);   // 0x0000000141833380
void sub_0000000141834790(Object_141834790*, int);   // 0x0000000141834790
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp*);   // 0x000000014188C300
float sub_000000014188C390(Object_14188C390*);   // 0x000000014188C390
// iblis: differs the result is taken as a float
void sub_00000001418B2410(Object_1418B2410*, Object_1418B2410_2*);   // 0x00000001418B2410
void sub_00000001418B2690(Object_1418B2690*);   // 0x00000001418B2690
void sub_00000001418B5330(void*);   // 0x00000001418B5330
void sub_00000001418B5580(void*);   // 0x00000001418B5580
void sub_00000001418B5D00(void*);   // 0x00000001418B5D00
void* sub_00000001418CB690(Object_1418CB690*, int, unsigned char);   // 0x00000001418CB690
void sub_00000001418CBA90(Object_1418CBA90_1*, Object_1418CBA90*, int, unsigned char);   // 0x00000001418CBA90
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660

// 0x0000000141811120
void sub_0000000141811120(Object_141811120* pArg1, void* pArg2)
{
    if (pArg1->n4FC >= 0x7FFFFFFF)
    {
        sub_00000001418140D0((Object_1418140D0*)pArg1);
        pArg1->n4FC = 0;
    }
    pArg1->n4F8 = 0;
    int nLocal1 = 0;
    unsigned int nLocal2 = pArg1->n4FC;
    void* pLocal3 = 0;
    int nLocal4 = sub_000000014182FD40(&pArg1->n5F8);
    void* pLocal5 = &pArg1->n88;
    void* pLocal6 = sub_00000001418CC660((Object_1418CC660*)pLocal5, (int)((long long)nLocal4 << 2));
    int nLocal7 = sub_000000014182FBA0(&pArg1->n5F8);
    int nLocal8 = sub_000000014182FBC0(&pArg1->n6B8);
    int nLocal9 = sub_000000014182FC00(&pArg1->n700);
    void* pLocal10 = &pArg1->n88;
    void* pLocal11 = sub_00000001418CC660((Object_1418CC660*)pLocal10, (int)((long long)nLocal7 << 2));
    void* pLocal12 = &pArg1->n88;
    void* pLocal13 = sub_00000001418CC660((Object_1418CC660*)pLocal12, (int)((long long)nLocal8 << 2));
    void* pLocal14 = &pArg1->n88;
    void* pLocal15 = sub_00000001418CC660((Object_1418CC660*)pLocal14, (int)((long long)nLocal9 << 2));
    void* pLocal16 = &pArg1->n88;
    void* pLocal17 = sub_00000001418CC660((Object_1418CC660*)pLocal16, (int)((long long)nLocal7 << 2));
    int nLocal18 = sub_000000014182FC60(&pArg1->n7F0);
    int nLocal19 = 0;
    for (; nLocal19 < nLocal18; ++nLocal19)
    {
        void* pLocal20 = &pArg1->n7F0;
        int nLocal21 = ((Object_141811120_1*)sub_0000000141824C10((Object_141824C10*)pLocal20, nLocal19))->n00;
        if (nLocal21 == -1)
        {
            continue;
        }
        void* pLocal22 = &pArg1->n5F8;
        Object_141811120_2* pLocal23 = (Object_141811120_2*)sub_000000014182F610(pLocal22, nLocal21);
#line 735 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal23->n1AC != 2, "seed->m_bodyType != dm_staticBody");
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal23->n00 == nLocal21, "seed->m_index == seedIndex");
        if (pLocal23->n190 > nLocal2)
        {
            continue;
        }
        if (!pLocal23->n1AF || pLocal23->n1B6)
        {
            continue;
        }
#line 749 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal23->n194 == nLocal19, "seed->m_awakeIndex == i");
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal23->n1AE == 1, "seed->m_isAwake == true");
        int nLocal24 = 0;
        int nLocal25 = 0;
        int nLocal26 = 0;
        int nLocal27 = 0;
        ((int*)pLocal6)[nLocal27] = nLocal21;
        ++nLocal27;
        ((int*)pLocal11)[nLocal24] = nLocal21;
        ((int*)pLocal17)[nLocal21] = nLocal24;
        ++nLocal24;
        ++pArg1->n4FC;
        pLocal23->n190 = pArg1->n4FC;
        while (nLocal27 > 0)
        {
            --nLocal27;
            int nLocal28 = ((int*)pLocal6)[nLocal27];
            void* pLocal29 = &pArg1->n5F8;
            Object_141811120_3* pLocal30 = (Object_141811120_3*)sub_000000014182F610(pLocal29, nLocal28);
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal30->n1AF == 1, "b->m_isEnabled == true");
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(pLocal30->n1AC != 2, "b->m_bodyType != dm_staticBody");
            if (pLocal30->n194 == -1 && pArg1->p4E8)
            {
                Object_141811120_4 tLocal31;
                tLocal31.n00 = nLocal28;
                tLocal31.n04 = pLocal30->n198;
                tLocal31.n06 = pArg1->n504;
                ((void (*)(void*))pArg1->p4E8)((void*)(*(long long*)((char*)&tLocal31 + 0)));
            }
            pLocal30->n1AE = 0;
            pLocal30->n194 = -1;
            int nLocal32 = pLocal30->n158;
            void* pLocal33;
            for (; nLocal32 != -1; pLocal33 = &pArg1->n628, nLocal32 = ((Object_141811120_5*)sub_00000001418250F0((Object_1418250F0*)pLocal33, nLocal32))->n3C)
            {
                void* pLocal34 = &pArg1->n628;
                Object_141811120_6* pLocal35 = (Object_141811120_6*)sub_000000014182F700(pLocal34, nLocal32);
                int nLocal36 = pLocal35->n30;
                while (nLocal36 != -1)
                {
                    int nLocal37 = nLocal36 >> 1;
                    int nLocal38 = nLocal36 & 1;
                    void* pLocal39 = &pArg1->n6B8;
                    Object_141811120_7* pLocal40 = (Object_141811120_7*)sub_000000014182F690(pLocal39, nLocal37);
                    nLocal36 = *(int*)((char*)pLocal40 + (long long)nLocal38 * 12 + 28);
                    if (pLocal40->n08 == pArg1->n4FC)
                    {
                        continue;
                    }
                    if (!pLocal40->n51)
                    {
                        continue;
                    }
                    if (pLocal40->n4C == -1)
                    {
                        pLocal40->n4C = sub_000000014182FC60(&pArg1->n800);
                        void* pLocal41 = &pArg1->n800;
                        sub_0000000141833380((Object_141833380*)pLocal41, &nLocal37);
                    }
                    if (!pLocal40->n52)
                    {
                        continue;
                    }
                    ((int*)pLocal13)[nLocal25] = nLocal37;
                    ++nLocal25;
                    pLocal40->n08 = pArg1->n4FC;
                    int nLocal42 = pLocal40->a14[1 - nLocal38].n00;
                    void* pLocal43 = &pArg1->n628;
                    Object_141811120_9* pLocal44 = (Object_141811120_9*)sub_000000014182F700(pLocal43, nLocal42);
#line 831 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                    D2_ASSERT_TEXT(pLocal44->n98 == 1, "otherFixture->m_ownerType == dm_bodyOwner");
                    int nLocal45 = pLocal44->n38;
                    void* pLocal46 = &pArg1->n5F8;
                    Object_141811120_10* pLocal47 = (Object_141811120_10*)sub_000000014182F610(pLocal46, nLocal45);
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                    D2_ASSERT_TEXT(pLocal47->n1AF == 1, "otherBody->m_isEnabled == true");
                    if (pLocal47->n190 != pArg1->n4FC)
                    {
                        if (pLocal47->n1AC != 2)
                        {
#line 847 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                            D2_ASSERT_TEXT(nLocal27 < nLocal4, "stackCount < stackCapacity");
                            ((int*)pLocal6)[nLocal27] = nLocal45;
                            ++nLocal27;
                        }
                        ((int*)pLocal11)[nLocal24] = nLocal45;
                        ((int*)pLocal17)[nLocal45] = nLocal24;
                        ++nLocal24;
                        pLocal47->n190 = pArg1->n4FC;
                    }
                    if (!nLocal38)
                    {
                        pLocal40->n00 = ((int*)pLocal17)[nLocal28];
                        pLocal40->n04 = ((int*)pLocal17)[nLocal45];
                    }
                    else
                    {
                        pLocal40->n00 = ((int*)pLocal17)[nLocal45];
                        pLocal40->n04 = ((int*)pLocal17)[nLocal28];
                    }
                }
            }
            int nLocal48 = pLocal30->n160;
            while (nLocal48 != -1)
            {
                int nLocal49 = nLocal48 >> 1;
                int nLocal50 = nLocal48 & 1;
                void* pLocal51 = &pArg1->n700;
                Object_141811120_11* pLocal52 = (Object_141811120_11*)sub_000000014182F780(pLocal51, nLocal49);
                nLocal48 = *(int*)((char*)pLocal52 + (long long)nLocal50 * 12 + 180);
                if (pLocal52->nA0 == pArg1->n4FC)
                {
                    continue;
                }
                int nLocal53 = pLocal52->aB0[1 - nLocal50].n00;
                void* pLocal54 = &pArg1->n5F8;
                Object_141811120_13* pLocal55 = (Object_141811120_13*)sub_000000014182F610(pLocal54, nLocal53);
                if (!pLocal55->n1AF)
                {
                    continue;
                }
                ((int*)pLocal15)[nLocal26] = nLocal49;
                ++nLocal26;
                pLocal52->nA0 = pArg1->n4FC;
                if (pLocal55->n190 != pArg1->n4FC)
                {
                    if (pLocal55->n1AC != 2)
                    {
#line 903 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                        D2_ASSERT_TEXT(nLocal27 < nLocal4, "stackCount < stackCapacity");
                        ((int*)pLocal6)[nLocal27] = nLocal53;
                        ++nLocal27;
                    }
                    ((int*)pLocal11)[nLocal24] = nLocal53;
                    ((int*)pLocal17)[nLocal53] = nLocal24;
                    ++nLocal24;
                    pLocal55->n190 = pArg1->n4FC;
                }
                if (!nLocal50)
                {
                    pLocal52->nC8 = ((int*)pLocal17)[nLocal28];
                    pLocal52->nCC = ((int*)pLocal17)[nLocal53];
                }
                else
                {
                    pLocal52->nC8 = ((int*)pLocal17)[nLocal53];
                    pLocal52->nCC = ((int*)pLocal17)[nLocal28];
                }
            }
        }
        Object_141811120_14 tLocal56;
        sub_00000001418241C0((Object_1418241C0*)(&tLocal56));
        tLocal56.p40 = pArg1;
        *(Object_141811120_15*)(&tLocal56) = *(Object_141811120_15*)pArg2;
        tLocal56.p48 = pLocal11;
        tLocal56.n50 = nLocal24;
        tLocal56.p58 = pLocal13;
        tLocal56.n60 = nLocal25;
        tLocal56.p68 = pLocal15;
        tLocal56.n70 = nLocal26;
        void* pLocal57 = pArg1;
        Object_141811120_16* pLocal58 = (Object_141811120_16*)sub_00000001418CB690((Object_1418CB690*)pLocal57, 224, 0);
        sub_00000001418B2410((Object_1418B2410*)pLocal58, (Object_1418B2410_2*)(&tLocal56));
        pLocal58->pD0 = pLocal3;
        pLocal3 = pLocal58;
        ((Interface_141811120*)pArg1->p4E0)->vf4((void*)sub_00000001418B5D00, pLocal58);
        ++nLocal1;
    }
    ((Interface_141811120*)pArg1->p4E0)->vf6();
    pArg1->n26C = ((Object_141811120_17*)sub_00000001404AA3B0(&pArg1->n26C, &nLocal1))->n00;
    int nLocal59 = 0;
    for (; nLocal59 < nLocal7; ++nLocal59)
    {
        void* pLocal60 = &pArg1->n5F8;
#line 959 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(((Object_141811120_18*)((Object_141824F90*)pLocal60)->sub_0000000141824F90(nLocal59))->n194 == -1, "m_bodies[i].m_awakeIndex == (-1)");
    }
    void* pLocal61 = &pArg1->n7F0;
    sub_0000000141834790((Object_141834790*)pLocal61, 0);
    void* pLocal62;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal62));
    Object_141811120_19* pLocal63 = (Object_141811120_19*)pLocal3;
    while (pLocal63)
    {
        void* pLocal64 = pLocal63->pD0;
        sub_00000001418B5330(pLocal63);
        sub_00000001418B5580(pLocal63);
        sub_00000001418B2690((Object_1418B2690*)pLocal63);
        void* pLocal65 = pArg1;
        sub_00000001418CBA90((Object_1418CBA90_1*)pLocal65, (Object_1418CBA90*)pLocal63, 224, 0);
        pLocal63 = (Object_141811120_19*)pLocal64;
    }
    pArg1->f144 = sub_000000014188C390((Object_14188C390*)(&pLocal62));
    void* pLocal66 = &pArg1->n88;
    ((Object_1418CC890*)pLocal66)->sub_00000001418CC890(pLocal17);
    void* pLocal67 = &pArg1->n88;
    ((Object_1418CC890*)pLocal67)->sub_00000001418CC890(pLocal15);
    void* pLocal68 = &pArg1->n88;
    ((Object_1418CC890*)pLocal68)->sub_00000001418CC890(pLocal13);
    void* pLocal69 = &pArg1->n88;
    ((Object_1418CC890*)pLocal69)->sub_00000001418CC890(pLocal11);
    void* pLocal70 = &pArg1->n88;
    ((Object_1418CC890*)pLocal70)->sub_00000001418CC890(pLocal6);
    void* pLocal71;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal71));
    void* pLocal72 = &pArg1->n520;
    sub_00000001418230A0((Object_1418230A0*)pLocal72, pArg1);
    sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->n190), sub_000000014188C390((Object_14188C390*)(&pLocal71)));
    ((Object_1418CC9C0*)(&pArg1->n88))->sub_00000001418CC9C0();
}
