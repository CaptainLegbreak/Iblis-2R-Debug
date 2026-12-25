// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14180E590;
struct Object_14180E590_1;
struct Object_14180E590_2;
struct Object_14180E590_3;
struct Object_14180E590_4;
struct Object_14180E590_5;
struct Object_14180E590_6;
struct Object_14180E590_6
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct Object_14180E590_5
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14180E590_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};
struct Object_14180E590_3
{
    char _unk0x00[0x1AE];
    unsigned char n1AE;                     // 0x1AE
};
struct Object_14180E590_2
{
    char _unk0x00[0x194];
    int n194;                               // 0x194
};
struct Object_14180E590_1
{
    int n00;                                // 0x00
    char _unk0x04[0x190];
    int n194;                               // 0x194
    char _unk0x198[0x16];
    unsigned char m_isAwake;                // 0x1AE
};
struct Object_14180E590
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                     // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x17];
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x17];
    unsigned char n700;                     // 0x700
    char _unk0x701[0x17];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x17];
    unsigned char n760;                     // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                     // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                     // 0x7D8
    char _unk0x7D9[0x17];
    unsigned char n7F0;                     // 0x7F0
    char _unk0x7F1[0xF];
    unsigned char n800;                     // 0x800
};

void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
void* sub_0000000141825080(void*, int);   // 0x0000000141825080
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_000000014182FD40(void*);   // 0x000000014182FD40
int sub_000000014182FD80(void*);   // 0x000000014182FD80
bool sub_00000001418325C0(void*);   // 0x00000001418325C0
bool sub_0000000141832650(void*);   // 0x0000000141832650
bool sub_00000001418326E0(void*);   // 0x00000001418326E0
bool sub_0000000141832770(void*);   // 0x0000000141832770
bool sub_0000000141832800(void*);   // 0x0000000141832800
bool sub_0000000141832890(void*);   // 0x0000000141832890
bool sub_0000000141832990(void*);   // 0x0000000141832990
bool sub_0000000141832AA0(void*);   // 0x0000000141832AA0
bool sub_0000000141832B30(void*);   // 0x0000000141832B30
bool sub_0000000141832BC0(void*);   // 0x0000000141832BC0
bool sub_0000000141832CC0(void*);   // 0x0000000141832CC0
bool sub_0000000141832D50(void*);   // 0x0000000141832D50
bool sub_0000000141832DE0(void*);   // 0x0000000141832DE0
bool sub_0000000141832E70(void*);   // 0x0000000141832E70
bool sub_0000000141832F00(void*);   // 0x0000000141832F00
bool sub_0000000141832F90(void*);   // 0x0000000141832F90

// 0x000000014180E590
void sub_000000014180E590(Object_14180E590* pArg1)
{
#line 2068 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_00000001418325C0(&pArg1->n5F8), "m_bodies.IsValid()");
#line 2069 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832CC0(&pArg1->n610), "m_phantoms.IsValid()");
#line 2070 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832990(&pArg1->n628), "m_fixtures.IsValid()");
#line 2071 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_00000001418326E0(&pArg1->n6B8), "m_contacts.IsValid()");
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832B30(&pArg1->n6E8), "m_meshContacts.IsValid()");
#line 2073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832770(&pArg1->n6D0), "m_convexContacts.IsValid()");
#line 2074 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832AA0(&pArg1->n700), "m_joints.IsValid()");
#line 2075 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832650(&pArg1->n718), "m_centerJoints.IsValid()");
#line 2076 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832800(&pArg1->n730), "m_distanceJoints.IsValid()");
#line 2077 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832890(&pArg1->n748), "m_emptyJoints.IsValid()");
#line 2078 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832BC0(&pArg1->n760), "m_mouseJoints.IsValid()");
#line 2079 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832D50(&pArg1->n778), "m_prismaticJoints.IsValid()");
#line 2080 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832DE0(&pArg1->n790), "m_revoluteJoints.IsValid()");
#line 2081 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832E70(&pArg1->n7A8), "m_shoulderJoints.IsValid()");
#line 2082 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832F00(&pArg1->n7C0), "m_sphericalJoints.IsValid()");
#line 2083 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141832F90(&pArg1->n7D8), "m_weldJoints.IsValid()");
    int nLocal1 = sub_000000014182FD40(&pArg1->n5F8);
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        void* pLocal3 = &pArg1->n5F8;
        Object_14180E590_1* element = (Object_14180E590_1*)sub_000000014182F610(pLocal3, nLocal2);
        if (element->n00 != nLocal2)
            continue;
        if (element->n194 != -1)
        {
            void* pLocal4;
#line 2097 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(*(int*)(pLocal4 = &pArg1->n7F0, sub_0000000141824C10(pLocal4, element->n194)) == nLocal2, "m_awakeBodies[element->m_awakeIndex] == i");
#line 2098 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT(element->m_isAwake == true);
        }
    }
    nLocal1 = sub_000000014182FC60(&pArg1->n7F0);
    for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n7F0;
        int nLocal7 = *(int*)sub_0000000141824C10(pLocal6, nLocal5);
        if (nLocal7 != -1)
        {
            void* pLocal8;
#line 2108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(*(int*)(pLocal8 = &pArg1->n5F8, sub_0000000141824F90(pLocal8, nLocal7)) == nLocal7, "m_bodies[index].m_index == index");
            void* pLocal9 = &pArg1->n5F8;
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(((Object_14180E590_2*)sub_0000000141824F90(pLocal9, nLocal7))->n194 == nLocal5, "m_bodies[index].m_awakeIndex == i");
            void* pLocal10 = &pArg1->n5F8;
#line 2110 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(((Object_14180E590_3*)sub_0000000141824F90(pLocal10, nLocal7))->n1AE == 1, "m_bodies[index].m_isAwake == true");
        }
    }
    int nLocal11 = sub_000000014182FD80(&pArg1->n6B8);
    for (int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
    {
        void* pLocal13 = &pArg1->n6B8;
        Object_14180E590_4* pLocal14 = (Object_14180E590_4*)sub_000000014182F690(pLocal13, nLocal12);
        if (pLocal14->n0C != nLocal12)
            continue;
        void* pLocal15;
#line 2127 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(pLocal14->n4C == -1 || *(int*)(pLocal15 = &pArg1->n800, sub_0000000141824C10(pLocal15, pLocal14->n4C)) == nLocal12, "m_awakeContacts[element->m_awakeIndex] == i");
    }
    nLocal11 = sub_000000014182FC60(&pArg1->n800);
    for (int nLocal16 = 0; nLocal16 < nLocal11; ++nLocal16)
    {
        void* pLocal17 = &pArg1->n800;
        int nLocal18 = *(int*)sub_0000000141824C10(pLocal17, nLocal16);
        if (nLocal18 != -1)
        {
            void* pLocal19;
#line 2137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(((Object_14180E590_5*)(pLocal19 = &pArg1->n6B8, sub_0000000141825080(pLocal19, nLocal18)))->n0C == nLocal18, "m_contacts[index].m_index == index");
            void* pLocal20 = &pArg1->n6B8;
#line 2138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(((Object_14180E590_6*)sub_0000000141825080(pLocal20, nLocal18))->n4C == nLocal16, "m_contacts[index].m_awakeIndex == i");
        }
    }
}
