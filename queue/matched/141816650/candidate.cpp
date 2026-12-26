// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418250F0;
struct Object_141837540_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141839DA0_1;
struct Object_1418AFB90;
struct Object_1418AFCA0;
struct Object_141816650;
struct Object_141816650_1;
struct Object_141816650_2;
struct Object_141816650_3;
struct Object_141816650_2;
struct Object_141816650_5;
struct Object_141816650_6;
struct Object_141816650
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x17];
    unsigned char n6D0;                 // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                 // 0x6E8
    char _unk0x6E9[0x17];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x17];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                 // 0x748
    char _unk0x749[0x17];
    unsigned char n760;                 // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                 // 0x7D8
};
struct Object_141816650_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x4C];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    char n98;                           // 0x98
};
struct Object_141816650_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141816650_3
{
    long long _unk0x00[4];
};
struct Object_141816650_5
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141816650_6
{
    char _unk0x00[0x36];
    unsigned char n36;                  // 0x36
};

struct Object_141834B50
{
    void sub_0000000141834B50();   // 0x0000000141834B50
    void* _unk0x00[1];
};
struct Object_1418360E0
{
    void sub_00000001418360E0();   // 0x00000001418360E0
    void* _unk0x00[1];
};
struct Object_141835810
{
    void sub_0000000141835810();   // 0x0000000141835810
    void* _unk0x00[1];
};
struct Object_141834FA0
{
    void sub_0000000141834FA0();   // 0x0000000141834FA0
    void* _unk0x00[1];
};
struct Object_141835C90
{
    void sub_0000000141835C90();   // 0x0000000141835C90
    void* _unk0x00[1];
};
struct Object_1418351C0
{
    void sub_00000001418351C0();   // 0x00000001418351C0
    void* _unk0x00[1];
};
struct Object_141835A50
{
    void sub_0000000141835A50();   // 0x0000000141835A50
    void* _unk0x00[1];
};
struct Object_141834D80
{
    void sub_0000000141834D80();   // 0x0000000141834D80
    void* _unk0x00[1];
};
struct Object_1418353E0
{
    void sub_00000001418353E0();   // 0x00000001418353E0
    void* _unk0x00[1];
};
struct Object_141835610
{
    void sub_0000000141835610();   // 0x0000000141835610
    void* _unk0x00[1];
};
struct Object_141835EB0
{
    void sub_0000000141835EB0();   // 0x0000000141835EB0
    void* _unk0x00[1];
};
struct Object_141836300
{
    void sub_0000000141836300();   // 0x0000000141836300
    void* _unk0x00[1];
};
struct Object_141836530
{
    void sub_0000000141836530();   // 0x0000000141836530
    void* _unk0x00[1];
};
struct Object_141836760
{
    void sub_0000000141836760();   // 0x0000000141836760
    void* _unk0x00[1];
};
struct Object_141836990
{
    void sub_0000000141836990();   // 0x0000000141836990
    void* _unk0x00[1];
};
struct Object_141836BC0
{
    void sub_0000000141836BC0();   // 0x0000000141836BC0
    void* _unk0x00[1];
};
struct Object_141830870
{
    bool sub_0000000141830870();   // 0x0000000141830870
    void* _unk0x00[1];
};
struct Object_141831A40
{
    bool sub_0000000141831A40();   // 0x0000000141831A40
    void* _unk0x00[1];
};
struct Object_1418312F0
{
    bool sub_00000001418312F0();   // 0x00000001418312F0
    void* _unk0x00[1];
};
struct Object_141830C00
{
    bool sub_0000000141830C00();   // 0x0000000141830C00
    void* _unk0x00[1];
};
struct Object_1418316B0
{
    bool sub_00000001418316B0();   // 0x00000001418316B0
    void* _unk0x00[1];
};
struct Object_141830DC0
{
    bool sub_0000000141830DC0();   // 0x0000000141830DC0
    void* _unk0x00[1];
};
struct Object_1418314D0
{
    bool sub_00000001418314D0();   // 0x00000001418314D0
    void* _unk0x00[1];
};
struct Object_141830A40
{
    bool sub_0000000141830A40();   // 0x0000000141830A40
    void* _unk0x00[1];
};
struct Object_141830F80
{
    bool sub_0000000141830F80();   // 0x0000000141830F80
    void* _unk0x00[1];
};
struct Object_141831150
{
    bool sub_0000000141831150();   // 0x0000000141831150
    void* _unk0x00[1];
};
struct Object_141831870
{
    bool sub_0000000141831870();   // 0x0000000141831870
    void* _unk0x00[1];
};
struct Object_141831C00
{
    bool sub_0000000141831C00();   // 0x0000000141831C00
    void* _unk0x00[1];
};
struct Object_141831DD0
{
    bool sub_0000000141831DD0();   // 0x0000000141831DD0
    void* _unk0x00[1];
};
struct Object_141831FA0
{
    bool sub_0000000141831FA0();   // 0x0000000141831FA0
    void* _unk0x00[1];
};
struct Object_141832170
{
    bool sub_0000000141832170();   // 0x0000000141832170
    void* _unk0x00[1];
};
struct Object_141832340
{
    bool sub_0000000141832340();   // 0x0000000141832340
    void* _unk0x00[1];
};
struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1*, void*, int);   // 0x0000000141839DA0
    void* _unk0x00[1];
};
struct Object_1418252D0
{
    void* sub_00000001418252D0(int);   // 0x00000001418252D0
    void* _unk0x00[1];
};
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_000000014182FBE0(void*);   // 0x000000014182FBE0
Object_141816650_2 sub_0000000141837540(Object_141837540_1*);   // 0x0000000141837540
// iblis: differs it hands back a struct
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_00000001418AFB90(Object_1418AFB90*);   // 0x00000001418AFB90
void sub_00000001418AFCA0(Object_1418AFCA0*);   // 0x00000001418AFCA0

// 0x0000000141816650
void sub_0000000141816650(Object_141816650* pArg1)
{
    ((Object_141834B50*)(&pArg1->n5F8))->sub_0000000141834B50();
    ((Object_1418360E0*)(&pArg1->n610))->sub_00000001418360E0();
    ((Object_141835810*)(&pArg1->n628))->sub_0000000141835810();
    ((Object_141834FA0*)(&pArg1->n6B8))->sub_0000000141834FA0();
    ((Object_141835C90*)(&pArg1->n6E8))->sub_0000000141835C90();
    ((Object_1418351C0*)(&pArg1->n6D0))->sub_00000001418351C0();
    ((Object_141835A50*)(&pArg1->n700))->sub_0000000141835A50();
    ((Object_141834D80*)(&pArg1->n718))->sub_0000000141834D80();
    ((Object_1418353E0*)(&pArg1->n730))->sub_00000001418353E0();
    ((Object_141835610*)(&pArg1->n748))->sub_0000000141835610();
    ((Object_141835EB0*)(&pArg1->n760))->sub_0000000141835EB0();
    ((Object_141836300*)(&pArg1->n778))->sub_0000000141836300();
    ((Object_141836530*)(&pArg1->n790))->sub_0000000141836530();
    ((Object_141836760*)(&pArg1->n7A8))->sub_0000000141836760();
    ((Object_141836990*)(&pArg1->n7C0))->sub_0000000141836990();
    ((Object_141836BC0*)(&pArg1->n7D8))->sub_0000000141836BC0();
#line 4121 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141830870*)(&pArg1->n5F8))->sub_0000000141830870() == 1, "m_bodies.IsFreeListSorted() == true");
#line 4122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831A40*)(&pArg1->n610))->sub_0000000141831A40() == 1, "m_phantoms.IsFreeListSorted() == true");
#line 4123 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_1418312F0*)(&pArg1->n628))->sub_00000001418312F0() == 1, "m_fixtures.IsFreeListSorted() == true");
#line 4124 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141830C00*)(&pArg1->n6B8))->sub_0000000141830C00() == 1, "m_contacts.IsFreeListSorted() == true");
#line 4125 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_1418316B0*)(&pArg1->n6E8))->sub_00000001418316B0() == 1, "m_meshContacts.IsFreeListSorted() == true");
#line 4126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141830DC0*)(&pArg1->n6D0))->sub_0000000141830DC0() == 1, "m_convexContacts.IsFreeListSorted() == true");
#line 4127 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_1418314D0*)(&pArg1->n700))->sub_00000001418314D0() == 1, "m_joints.IsFreeListSorted() == true");
#line 4128 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141830A40*)(&pArg1->n718))->sub_0000000141830A40() == 1, "m_centerJoints.IsFreeListSorted() == true");
#line 4129 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141830F80*)(&pArg1->n730))->sub_0000000141830F80() == 1, "m_distanceJoints.IsFreeListSorted() == true");
#line 4130 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831150*)(&pArg1->n748))->sub_0000000141831150() == 1, "m_emptyJoints.IsFreeListSorted() == true");
#line 4131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831870*)(&pArg1->n760))->sub_0000000141831870() == 1, "m_mouseJoints.IsFreeListSorted() == true");
#line 4132 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831C00*)(&pArg1->n778))->sub_0000000141831C00() == 1, "m_prismaticJoints.IsFreeListSorted() == true");
#line 4133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831DD0*)(&pArg1->n790))->sub_0000000141831DD0() == 1, "m_revoluteJoints.IsFreeListSorted() == true");
#line 4134 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141831FA0*)(&pArg1->n7A8))->sub_0000000141831FA0() == 1, "m_shoulderJoints.IsFreeListSorted() == true");
#line 4135 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141832170*)(&pArg1->n7C0))->sub_0000000141832170() == 1, "m_sphericalJoints.IsFreeListSorted() == true");
#line 4136 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(((Object_141832340*)(&pArg1->n7D8))->sub_0000000141832340() == 1, "m_weldJoints.IsFreeListSorted() == true");
    sub_00000001418AFCA0((Object_1418AFCA0*)(&pArg1->n520));
    sub_00000001418AFB90((Object_1418AFB90*)(&pArg1->n520));
    int nLocal1 = 0;
    for (; nLocal1 < sub_000000014182FBE0(&pArg1->n628); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n628;
        Object_141816650_1* pLocal3 = (Object_141816650_1*)sub_00000001418250F0((Object_1418250F0*)pLocal2, nLocal1);
        if (pLocal3->n88 != nLocal1)
        {
            continue;
        }
        pLocal3->n8C = -1;
        Object_141816650_3 tLocal4;
        Object_141816650_2 tLocal5 = sub_0000000141837540((Object_141837540_1*)sub_00000001418390A0((Object_1418390A0*)pLocal3, &tLocal4, (Object_1418390A0_1*)pArg1));
#line 4156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT((pLocal3->n98 == 1 || pLocal3->n98 == 2), "fixture.m_ownerType == dm_bodyOwner || fixture.m_ownerType == dm_phantomOwner");
        if (pLocal3->n98 == 1)
        {
            void* pLocal6 = &pArg1->n5F8;
            if (((Object_141816650_5*)((Object_141824F90*)pLocal6)->sub_0000000141824F90(pLocal3->n38))->n1AF == 1)
            {
                void* pLocal7 = &pArg1->n5F8;
                switch ((signed char)((Object_141816650_5*)((Object_141824F90*)pLocal7)->sub_0000000141824F90(pLocal3->n38))->n1AC)
                {
                case 2:
                    ((Object_141839DA0*)pLocal3)->sub_0000000141839DA0((Object_141839DA0_1*)pArg1, &tLocal5, 0);
                    break;
                case 1:
                    ((Object_141839DA0*)pLocal3)->sub_0000000141839DA0((Object_141839DA0_1*)pArg1, &tLocal5, 1);
                    break;
                case 0:
                    ((Object_141839DA0*)pLocal3)->sub_0000000141839DA0((Object_141839DA0_1*)pArg1, &tLocal5, 2);
                    break;
                case -1:
                default:
#line 4175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
                    D2_ASSERT_TEXT(false, "false");
                }
            }
        }
        else
        {
            void* pLocal8 = &pArg1->n610;
            if (((Object_141816650_6*)((Object_1418252D0*)pLocal8)->sub_00000001418252D0(pLocal3->n38))->n36 == 1)
            {
                ((Object_141839DA0*)pLocal3)->sub_0000000141839DA0((Object_141839DA0_1*)pArg1, &tLocal5, 3);
            }
        }
    }
}
