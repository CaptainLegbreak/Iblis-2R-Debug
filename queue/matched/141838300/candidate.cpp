// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418253B0;
struct Object_14184C450;
struct Object_141877DF0;
struct Object_141877DF0_1;
struct Object_1418C4110;
struct Object_1418C4110_1;
struct Object_1418E9740;
struct Object_1418E9740_1;
struct Object_1418EE550;
struct Object_1418EE680;
struct Object_141838300;
struct Object_141838300_1;
struct Object_141838300_2;
struct Object_141838300_3;
struct Object_141838300_4;
struct Object_141838300_5;
struct Object_141838300_6;
struct Object_141838300_7;
struct Object_141838300_8;
struct Object_141838300_9;
struct Object_141838300_10;
struct Object_141838300_11;
struct Object_141838300_12;
struct Object_141838300
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1];
    unsigned short n82;                 // 0x82
    char _unk0x84[0x8];
    int n8C;                            // 0x8C
    unsigned short n90;                 // 0x90
    unsigned short n92;                 // 0x92
    unsigned short n94;                 // 0x94
    unsigned short n96;                 // 0x96
    char _unk0x98[0x1];
    unsigned char n99;                  // 0x99
    unsigned char n9A;                  // 0x9A
    unsigned char n9B;                  // 0x9B
};
struct Object_141838300_1
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5];
    unsigned short n46;                 // 0x46
    unsigned short n48;                 // 0x48
    unsigned short n4A;                 // 0x4A
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    unsigned char n4F;                  // 0x4F
};
struct Object_141838300_2
{
    void* _unk0x00[1];
};
struct Object_141838300_3
{
    float f00;                          // 0x00
};
struct Object_141838300_4
{
    char _unk0x00[0x6];
};
struct Object_141838300_5
{
    unsigned char n00; char _unk0x01[7];
    char _unk0x08[0x638];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_141838300_6
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141838300_7
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    float f60;                          // 0x60
};
struct Object_141838300_8
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    float f70;                          // 0x70
};
struct Object_141838300_9
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141838300_10
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x8];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    float f80;                          // 0x80
};
struct Object_141838300_11
{
    char _unk0x00[0x50];
    float f50;                          // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_141838300_12
{
    char _unk0x00[0x48];
    unsigned short n48;                 // 0x48
    char _unk0x4A[0x6];
    void* p50;                          // 0x50
};

struct Object_14184B560
{
    int sub_000000014184B560();   // 0x000000014184B560
    void* _unk0x00[1];
};
struct Object_14184ACC0
{
    int sub_000000014184ACC0();   // 0x000000014184ACC0
    void* _unk0x00[1];
};
struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
struct Object_14184B280
{
    int sub_000000014184B280();   // 0x000000014184B280
    void* _unk0x00[1];
};
struct Object_14184AFA0
{
    int sub_000000014184AFA0();   // 0x000000014184AFA0
    void* _unk0x00[1];
};
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
int sub_000000014184B840(void*);   // 0x000000014184B840
int sub_000000014184C450(Object_14184C450*);   // 0x000000014184C450
void sub_0000000141877DF0(Object_141877DF0*, Object_141877DF0_1*, float);   // 0x0000000141877DF0
void sub_00000001418C4110(Object_1418C4110*, Object_1418C4110_1*, unsigned short);   // 0x00000001418C4110
void sub_00000001418E9740(Object_1418E9740_1*, Object_1418E9740*, void*, float, void*);   // 0x00000001418E9740
float sub_00000001418EE550(Object_1418EE550*);   // 0x00000001418EE550
float sub_00000001418EE680(Object_1418EE680*);   // 0x00000001418EE680

// 0x0000000141838300
void sub_0000000141838300(Object_141838300* pArg1, Object_141838300_5* pArg2, Object_141838300_1* pArg3)
{
    *(Object_141838300_2*)&pArg1->p28 = *(Object_141838300_2*)&pArg3->p00;
    pArg1->f4C = pArg3->f08;
    pArg1->f50 = pArg3->f0C;
    pArg1->f54 = pArg3->f10;
    pArg1->f58 = pArg3->f14;
    pArg1->f5C = pArg3->f18;
    pArg1->f60 = pArg3->f1C;
    pArg1->f64 = pArg3->f20;
    pArg1->f68 = pArg3->f24;
    pArg1->f6C = pArg3->f28;
    pArg1->f40 = pArg3->f2C;
    pArg1->n92 = pArg3->n46;
    pArg1->n94 = pArg3->n48;
    pArg1->n96 = pArg3->n4A;
    pArg1->f70 = pArg3->f30;
    pArg1->f74 = pArg3->f34;
    float fLocal1 = 0.0f;
    pArg1->f78 = ((Object_141838300_3*)sub_0000000140547790((float*)(&pArg3->n38), &fLocal1))->f00;
    float fLocal2 = 0.0f;
    pArg1->f7C = ((Object_141838300_3*)sub_0000000140547790((float*)(&pArg3->n3C), &fLocal2))->f00;
    pArg1->n38 = -1;
    pArg1->n3C = -1;
    pArg1->n8C = -1;
    pArg1->n30 = -1;
    pArg1->n34 = 0;
    pArg1->f44 = 0.0f;
    pArg1->f48 = 0.0f;
    *(Object_141838300_4*)(&pArg1->n80) = *(Object_141838300_4*)(&pArg3->n40);
    pArg1->n99 = pArg3->n4C;
    pArg1->n9A = pArg3->n4D;
    pArg1->n9B = pArg3->n4E;
    pArg1->n20 = pArg3->n4F;
    switch (pArg1->n20)
    {
    case 0:
    default:
    {
        Object_141838300_7* pLocal3 = (Object_141838300_7*)pArg3;
        pArg1->n24 = ((Object_14184B560*)(&pArg2->n640))->sub_000000014184B560();
        void* pLocal4 = &pArg2->n640;
        Object_141838300_6* pLocal5 = (Object_141838300_6*)sub_00000001418253B0((Object_1418253B0*)pLocal4, pArg1->n24);
        pLocal5->n00 = pLocal3->n50;
        pLocal5->f10 = pLocal3->f60;
        pArg1->f44 = pLocal3->f60;
        __m128 nLocal6 = sub_00000001413D5490(pLocal5->n00);
        pArg1->f48 = bcGetX(nLocal6);
        break;
    }
    case 1:
    {
        Object_141838300_8* pLocal7 = (Object_141838300_8*)pArg3;
        __m128 nLocal8 = sub_0000000141110BB0(pLocal7->n60, pLocal7->n50);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(bcIsZeroSafe3(nLocal8), "bcIsZeroSafe3(capsuleDef->m_p2 - capsuleDef->m_p1)");
        pArg1->n24 = ((Object_14184ACC0*)(&pArg2->n658))->sub_000000014184ACC0();
        void* pLocal9 = &pArg2->n658;
        Object_141838300_9* pLocal10 = (Object_141838300_9*)((Object_141825010*)pLocal9)->sub_0000000141825010(pArg1->n24);
        pLocal10->n00 = pLocal7->n50;
        pLocal10->n10 = pLocal7->n60;
        pLocal10->f20 = pLocal7->f70;
        __m128 nLocal11 = sub_00000001413D5490(pLocal10->n00);
        float fLocal12 = bcGetX(nLocal11);
        __m128 nLocal13 = sub_00000001413D5490(pLocal10->n10);
        float fLocal14 = bcGetX(nLocal13);
        pArg1->f44 = pLocal7->f70;
        pArg1->f48 = ((Object_141838300_3*)sub_0000000140547790(&fLocal12, &fLocal14))->f00;
        break;
    }
    case 2:
    {
        Object_141838300_10* pLocal15 = (Object_141838300_10*)pArg3;
        pArg1->n24 = ((Object_14184B280*)(&pArg2->n670))->sub_000000014184B280();
        void* pLocal16 = &pArg2->n670;
        void* pLocal17 = sub_0000000141825340(pLocal16, pArg1->n24);
        sub_00000001418E9740((Object_1418E9740_1*)pLocal17, (Object_1418E9740*)pLocal15->p50, &pLocal15->n60, pLocal15->f80, &pArg2->n00);
        pArg1->f44 = sub_00000001418EE550((Object_1418EE550*)pLocal17);
        pArg1->f48 = sub_00000001418EE680((Object_1418EE680*)pLocal17);
        break;
    }
    case 3:
    {
        Object_141838300_11* pLocal18 = (Object_141838300_11*)pArg3;
        pArg1->n24 = sub_000000014184B840(&pArg2->n688);
        void* pLocal19 = &pArg2->n688;
        void* pLocal20 = sub_0000000141825420(pLocal19, pArg1->n24);
        sub_0000000141877DF0((Object_141877DF0*)pLocal20, (Object_141877DF0_1*)pLocal18->p58, pLocal18->f50);
        pArg1->n82 = (unsigned short)sub_000000014184C450((Object_14184C450*)pLocal20);
        pArg1->f44 = 0.032808397f;
        pArg1->f48 = 0.0f;
        break;
    }
    case 4:
    {
        Object_141838300_12* pLocal21 = (Object_141838300_12*)pArg3;
        pArg1->n24 = ((Object_14184AFA0*)(&pArg2->n6A0))->sub_000000014184AFA0();
        void* pLocal22 = &pArg2->n6A0;
        void* pLocal23 = sub_0000000141825170(pLocal22, pArg1->n24);
        sub_00000001418C4110((Object_1418C4110*)pLocal23, (Object_1418C4110_1*)pLocal21->p50, pLocal21->n48);
    }
    }
    ++pArg1->n90;
}
