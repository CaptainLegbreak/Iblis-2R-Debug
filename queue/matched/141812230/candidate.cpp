// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418230A0;
struct Object_1418241C0;
struct Object_14182B6D0;
struct Object_141834790;
struct Object_14188C390;
struct Object_1418B2410;
struct Object_1418B2410_2;
struct Object_1418CC660;
struct sub_000000014188C300_Stamp;
struct Object_141812230;
struct Object_141812230_1;
struct Object_141812230_2;
struct Object_141812230_3;
struct Object_141812230_4;
struct Object_141812230_5;
struct Object_141812230_6;
struct Object_141812230_7;
struct Object_141812230_8;
struct Object_141812230_9;
struct Object_141812230_10;
struct Object_141812230
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xBB];
    float f144;                         // 0x144
    char _unk0x148[0x48];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x367];
    int n4F8;                           // 0x4F8
    char _unk0x4FC[0x24];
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
};
struct Object_141812230_1
{
    int n00;                            // 0x00
    char _unk0x04[0x190];
    int n194;                           // 0x194
    char _unk0x198[0x17];
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141812230_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141812230_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    Object_141812230_3 aB0[2];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
};
struct Object_141812230_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141812230_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_141812230_5 a14[5];
    char _unk0x50[0x1];
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};
struct Object_141812230_6
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_141812230_7
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};
struct Object_141812230_8
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[7];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    int n60;                            // 0x60
    int _unk0x64;
    void* p68;                          // 0x68
    int n70;                            // 0x70
    int _unk0x74;
    void* p78;                          // 0x78
    int n80;                            // 0x80
    int _unk0x84;
    void* _unk0x88[1];
};
struct Object_141812230_9
{
    long long _unk0x00[8];
};
struct Object_141812230_10
{
    long long _unk0x00[28];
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
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418241C0(Object_1418241C0*);   // 0x00000001418241C0
void sub_000000014182B6D0(Object_14182B6D0*, float);   // 0x000000014182B6D0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC00(void*);   // 0x000000014182FC00
void sub_0000000141834790(Object_141834790*, int);   // 0x0000000141834790
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp*);   // 0x000000014188C300
float sub_000000014188C390(Object_14188C390*);   // 0x000000014188C390
// iblis: differs the result is used here
void sub_00000001418B2410(Object_1418B2410*, Object_1418B2410_2*);   // 0x00000001418B2410
void sub_00000001418B2690(void*);   // 0x00000001418B2690
void sub_00000001418B5330(void*);   // 0x00000001418B5330
void sub_00000001418B5580(void*);   // 0x00000001418B5580
void sub_00000001418B5D00(void*);   // 0x00000001418B5D00
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660

// 0x0000000141812230
void sub_0000000141812230(Object_141812230* pArg1, void* pArg2)
{
    pArg1->n4F8 = 0;
    int nLocal1 = sub_000000014182FBA0(&pArg1->n5F8);
    int nLocal2 = sub_000000014182FBC0(&pArg1->n6B8);
    int nLocal3 = sub_000000014182FC00(&pArg1->n700);
    void* pLocal4 = &pArg1->n88;
    void* pLocal5 = sub_00000001418CC660((Object_1418CC660*)pLocal4, (int)((long long)nLocal1 << 2));
    void* pLocal6 = &pArg1->n88;
    void* pLocal7 = sub_00000001418CC660((Object_1418CC660*)pLocal6, (int)((long long)nLocal2 << 2));
    void* pLocal8 = &pArg1->n88;
    void* pLocal9 = sub_00000001418CC660((Object_1418CC660*)pLocal8, (int)((long long)nLocal3 << 2));
    void* pLocal10 = &pArg1->n88;
    void* pLocal11 = sub_00000001418CC660((Object_1418CC660*)pLocal10, (int)((long long)nLocal1 << 2));
    int nLocal12 = 0;
    int nLocal13 = 0;
    int nLocal14 = 0;
    void* pLocal15 = &pArg1->n7F0;
    sub_0000000141834790((Object_141834790*)pLocal15, 0);
    int nLocal16 = 0;
    for (; nLocal16 < nLocal1; ++nLocal16)
    {
        void* pLocal17 = &pArg1->n5F8;
        Object_141812230_1* pLocal18 = (Object_141812230_1*)sub_000000014182F610(pLocal17, nLocal16);
        if (pLocal18->n00 != nLocal16)
        {
            continue;
        }
        if (!pLocal18->n1AF)
        {
            continue;
        }
        pLocal18->n194 = -1;
        ((int*)pLocal5)[nLocal12] = nLocal16;
        ((int*)pLocal11)[nLocal16] = nLocal12;
        ++nLocal12;
    }
    int nLocal19 = 0;
    for (; nLocal19 < nLocal3; ++nLocal19)
    {
        void* pLocal20 = &pArg1->n700;
        Object_141812230_2* pLocal21 = (Object_141812230_2*)sub_000000014182F780(pLocal20, nLocal19);
        if (pLocal21->nAC != nLocal19)
        {
            continue;
        }
        ((int*)pLocal9)[nLocal14] = nLocal19;
        ++nLocal14;
        int nLocal22 = pLocal21->aB0[0].n00;
        int nLocal23 = pLocal21->aB0[1].n00;
#line 1057 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(nLocal22 >= 0 && nLocal22 < nLocal1, "0 <= iA && iA < bodyCeiling");
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(nLocal23 >= 0 && nLocal23 < nLocal1, "0 <= iB && iB < bodyCeiling");
        pLocal21->nC8 = ((int*)pLocal11)[nLocal22];
        pLocal21->nCC = ((int*)pLocal11)[nLocal23];
    }
    int nLocal24 = 0;
    for (; nLocal24 < nLocal2; ++nLocal24)
    {
        void* pLocal25 = &pArg1->n6B8;
        Object_141812230_4* pLocal26 = (Object_141812230_4*)sub_000000014182F690(pLocal25, nLocal24);
        if (pLocal26->n0C != nLocal24)
        {
            continue;
        }
        if (!pLocal26->n52 || !pLocal26->n51)
        {
            continue;
        }
        ((int*)pLocal7)[nLocal13] = nLocal24;
        ++nLocal13;
        int nLocal27 = pLocal26->a14[0].n00;
        int nLocal28 = pLocal26->a14[1].n00;
        void* pLocal29 = &pArg1->n628;
        Object_141812230_6* pLocal30 = (Object_141812230_6*)sub_000000014182F700(pLocal29, nLocal27);
        void* pLocal31 = &pArg1->n628;
        Object_141812230_7* pLocal32 = (Object_141812230_7*)sub_000000014182F700(pLocal31, nLocal28);
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal30->n98 == 1, "fixtureA->m_ownerType == dm_bodyOwner");
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal32->n98 == 1, "fixtureB->m_ownerType == dm_bodyOwner");
        int nLocal33 = pLocal30->n38;
        int nLocal34 = pLocal32->n38;
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(nLocal33 >= 0 && nLocal33 < nLocal1, "0 <= iA && iA < bodyCeiling");
#line 1093 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(nLocal34 >= 0 && nLocal34 < nLocal1, "0 <= iB && iB < bodyCeiling");
        pLocal26->n00 = ((int*)pLocal11)[nLocal33];
        pLocal26->n04 = ((int*)pLocal11)[nLocal34];
    }
    Object_141812230_8 tLocal35;
    sub_00000001418241C0((Object_1418241C0*)(&tLocal35.n10));
    tLocal35.p50 = pArg1;
    *(Object_141812230_9*)(&tLocal35.n10) = *(Object_141812230_9*)pArg2;
    tLocal35.p58 = pLocal5;
    tLocal35.n60 = nLocal12;
    tLocal35.p68 = pLocal7;
    tLocal35.n70 = nLocal13;
    tLocal35.p78 = pLocal9;
    tLocal35.n80 = nLocal14;
    Object_141812230_10 tLocal36;
    sub_00000001418B2410((Object_1418B2410*)(&tLocal36), (Object_1418B2410_2*)(&tLocal35.n10));
    sub_00000001418B5D00(&tLocal36);
    void* pLocal37;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&pLocal37));
    sub_00000001418B5330(&tLocal36);
    sub_00000001418B5580(&tLocal36);
    sub_00000001418B2690(&tLocal36);
    pArg1->f144 = sub_000000014188C390((Object_14188C390*)(&pLocal37));
    void* pLocal38 = &pArg1->n88;
    ((Object_1418CC890*)pLocal38)->sub_00000001418CC890(pLocal11);
    void* pLocal39 = &pArg1->n88;
    ((Object_1418CC890*)pLocal39)->sub_00000001418CC890(pLocal9);
    void* pLocal40 = &pArg1->n88;
    ((Object_1418CC890*)pLocal40)->sub_00000001418CC890(pLocal7);
    void* pLocal41 = &pArg1->n88;
    ((Object_1418CC890*)pLocal41)->sub_00000001418CC890(pLocal5);
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&tLocal35));
    void* pLocal42 = &pArg1->n520;
    sub_00000001418230A0((Object_1418230A0*)pLocal42, pArg1);
    sub_000000014182B6D0((Object_14182B6D0*)(&pArg1->n190), sub_000000014188C390((Object_14188C390*)(&tLocal35)));
    ((Object_1418CC9C0*)(&pArg1->n88))->sub_00000001418CC9C0();
}
