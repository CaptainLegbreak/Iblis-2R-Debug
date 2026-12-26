// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14194FF60;
struct Object_14194FF60_1;
struct Object_14194FF60_2;
struct Object_14194FF60_3;
struct Object_14194FF60_4;
struct Object_14194FF60_5;
struct Object_14194FF60_6;
struct Object_14194FF60_7;
struct Object_14194FF60_8;
struct Object_14194FF60_8;
struct Object_14194FF60_8;
struct Object_14194FF60_11;
struct Object_14194FF60_12;
struct Object_14194FF60_13;
struct Object_14194FF60
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    int n38;                            // 0x38
};
struct Object_14194FF60_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14194FF60_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
};
struct Object_14194FF60_3
{
    int n00;                            // 0x00
};
struct Object_14194FF60_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned short n44;                 // 0x44
};
struct Object_14194FF60_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    unsigned int n18;                   // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
    unsigned char n20;                  // 0x20
};
struct Object_14194FF60_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
    char _unk0x1E[0x2];
    unsigned char n20;                  // 0x20
};
struct Object_14194FF60_7
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    unsigned short n50;                 // 0x50
    unsigned short n52;                 // 0x52
    unsigned short n54;                 // 0x54
    char _unk0x56[0xA];
    unsigned char n60;                  // 0x60
};
struct Object_14194FF60_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14194FF60_11
{
    char _unk0x00[0x20];
    Object_14194FF60_12* p20;           // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_14194FF60_12
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14194FF60_13
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
};

extern __m128 g_0000000146003690;   // 0x0000000146003690
Object_14194FF60_8 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void* sub_0000000141952530(void*);   // 0x0000000141952530
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014194FF60
void sub_000000014194FF60(Object_14194FF60* pArg1, Object_14194FF60_1* pArg2, int nArg3)
{
    int nLocal1 = (int)(long long)sub_0000000141952530(&pArg1->n20);
    Object_14194FF60_6* pLocal2 = 0;
    pArg2->n20 = nLocal1;
    pArg2->p10 = sub_00000001417D4D50((int)((long long)nLocal1 * 32), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 567, (void*)"dmMeshBuilder::BuildFinalMesh");
    memset(pArg2->p10, 0, (long long)nLocal1 * 32);
    pLocal2 = (Object_14194FF60_6*)pArg2->p10;
    pArg2->n18 = pArg1->n38;
    pArg2->p00 = sub_00000001417D4D50((int)((long long)pArg2->n18 * 32), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 573, (void*)"dmMeshBuilder::BuildFinalMesh");
    memset(pArg2->p00, 0, (long long)pArg2->n18 * 32);
    Object_14194FF60_5* pLocal3 = (Object_14194FF60_5*)pArg2->p00;
    __m128 nLocal4 = g_0000000146003690;
    __m128 nLocal5 = sub_0000000141123A60(0.032808397f);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = sub_0000000141123440(nLocal6, nLocal4);
    int aLocal8[128];
    aLocal8[0] = nArg3;
    int nLocal9 = 1;
    int nLocal10 = 0;
    int nLocal11 = 0;
    while (nLocal9)
    {
        --nLocal9;
        int nLocal12 = aLocal8[nLocal9];
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
        D2_ASSERT_TEXT(nLocal12 >= 0 && nLocal12 < pArg1->n38, "0 <= tempNodeIndex && tempNodeIndex < m_nodeCount");
        Object_14194FF60_4* pLocal13 = (Object_14194FF60_4*)((Object_14194FF60_2*)pArg1->p30 + nLocal12);
        nLocal11 = ((Object_14194FF60_3*)sub_00000001404AA3B0(&nLocal11, (int*)(&pLocal13->n40)))->n00;
        if (pLocal13->n3C > 0)
        {
            Object_14194FF60_7* pLocal14 = (Object_14194FF60_7*)pLocal13->p28;
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(pLocal13->n3C <= 15, "tempNode->m_triangleCount <= 0xF");
            pLocal3->n1F = *(unsigned char*)((char*)pLocal13 + 60);
            unsigned int nLocal15 = (unsigned int)((long long)((char*)pLocal2 - (char*)pArg2->p10) >> 5);
#line 602 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(nLocal15 <= 0x4000000, "index <= dm_maxIndex");
            pLocal3->n18 = nLocal15;
            pLocal3->n1E = 3;
            pLocal3->n1C = pLocal13->n44;
            int nLocal16 = 0;
            for (; nLocal16 < pLocal13->n3C; ++nLocal16)
            {
                pLocal2->n00 = pLocal14->n38;
                pLocal2->n04 = pLocal14->n3C;
                pLocal2->n08 = pLocal14->n40;
                pLocal2->n0C = pLocal14->n44;
                pLocal2->n10 = pLocal14->n48;
                pLocal2->n14 = pLocal14->n4C;
                pLocal2->n18 = pLocal14->n50;
                pLocal2->n1A = pLocal14->n52;
                pLocal2->n1C = pLocal14->n54;
                pLocal2 = (Object_14194FF60_6*)(&pLocal2->n20);
                pLocal14 = (Object_14194FF60_7*)(&pLocal14->n60);
                ++nLocal10;
            }
        }
        else
        {
            pLocal3->n18 = 0;
            pLocal3->n1F = 0;
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(pLocal13->n30 >= 0 && pLocal13->n30 < 3, "0 <= tempNode->m_axisIndex && tempNode->m_axisIndex < 3");
            pLocal3->n1E = *(unsigned char*)((char*)pLocal13 + 48);
            pLocal3->n1C = pLocal13->n44;
#line 634 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(nLocal9 + 1 < 128, "stackCount + 1 < dm_stackSize");
            aLocal8[nLocal9] = pLocal13->n38;
            ++nLocal9;
            aLocal8[nLocal9] = pLocal13->n34;
            ++nLocal9;
        }
        __m128 nLocal17 = sub_0000000141110BB0(pLocal13->n00, nLocal7);
        __m128 nLocal18 = nLocal17;
        Object_14194FF60_8 tLocal19 = sub_000000014046D230(&nLocal18);
        __m128 nLocal20 = sub_0000000141110BF0(pLocal13->n10, nLocal7);
        __m128 nLocal21 = nLocal20;
        Object_14194FF60_8 tLocal22 = sub_000000014046D230(&nLocal21);
        pLocal3->f00 = tLocal19.f00;
        pLocal3->f04 = tLocal19.f04;
        pLocal3->f08 = tLocal19.f08;
        pLocal3->f0C = tLocal22.f00;
        pLocal3->f10 = tLocal22.f04;
        pLocal3->f14 = tLocal22.f08;
        void* pLocal23 = pLocal3;
        pLocal3 = (Object_14194FF60_5*)(&pLocal3->n20);
        pLocal13->p20 = pLocal23;
    }
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT_TEXT(nLocal10 == nLocal1, "triangleCounter == triangleCount");
    aLocal8[0] = nArg3;
    nLocal9 = 1;
    while (nLocal9)
    {
        --nLocal9;
        int nLocal24 = aLocal8[nLocal9];
#line 663 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
        D2_ASSERT_TEXT(nLocal24 >= 0 && nLocal24 < pArg1->n38, "0 <= tempNodeIndex && tempNodeIndex < m_nodeCount");
        Object_14194FF60_11* pLocal25 = (Object_14194FF60_11*)((Object_14194FF60_2*)pArg1->p30 + nLocal24);
        if (pLocal25->n3C > 0)
        {
            continue;
        }
        else
        {
#line 673 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(((Object_14194FF60_2*)pArg1->p30)[pLocal25->n34].p20 == &pLocal25->p20->n20, "m_nodes[tempNode->m_left].m_node == tempNode->m_node + 1");
            Object_14194FF60_13* pLocal26 = (Object_14194FF60_13*)pLocal25->p20;
            auto xTmp45 = (char*)((Object_14194FF60_2*)pArg1->p30)[pLocal25->n38].p20;
            unsigned int nLocal27 = (unsigned int)((long long)(xTmp45 - (char*)pLocal26) >> 5);
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
            D2_ASSERT_TEXT(nLocal27 <= 0x4000000, "index <= dm_maxIndex");
            pLocal26->n18 = nLocal27;
            aLocal8[nLocal9] = pLocal25->n38;
            ++nLocal9;
            aLocal8[nLocal9] = pLocal25->n34;
            ++nLocal9;
        }
    }
    pArg2->n24 = nLocal11;
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp"
    D2_ASSERT_TEXT(pArg2->n24 < 128, "mesh->m_height < 128");
}
