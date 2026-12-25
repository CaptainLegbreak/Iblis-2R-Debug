// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14183B070;
struct Object_14183B070_1;
struct Object_14183A460;
struct Object_14183A460_1;
struct Object_14183A460_2;
struct Object_14183A460_3;
struct Object_14183A460
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x18];
    float f40;                          // 0x40
    char _unk0x44[0x8];
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    char _unk0x58[0x4];
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    char _unk0x70[0x10];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    short n84;                          // 0x84
    char _unk0x86[0x12];
    char n98;                           // 0x98
    unsigned char n99;                  // 0x99
};
struct Object_14183A460_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183A460_2
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_14183A460_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
int sub_0000000141830830(void*);   // 0x0000000141830830
void sub_000000014183B070(Object_14183B070*, Object_14183B070_1*, unsigned short, void*);   // 0x000000014183B070
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void* sub_000000014184C560(void*);   // 0x000000014184C560

// 0x000000014183A460
void sub_000000014183A460(Object_14183A460* pArg1, Object_14183A460_1* pArg2, int nArg3, unsigned short nArg4, void* pArg5)
{
    switch (pArg1->n20)
    {
    case 0:
    {
        sub_0000000140905B70(pArg5, (void*)"    dmSphereDef fixtureDef;\n");
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_friction = %.9ff;\n", (double)pArg1->f4C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_restitution = %.9ff;\n", (double)pArg1->f50);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_rollingResistance = %.9ff;\n", (double)pArg1->f54);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionFactor = %.9ff;\n", (double)pArg1->f5C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionLiftFactor = %.9ff;\n", (double)pArg1->f60);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_windFactor = %.9ff;\n", (double)pArg1->f64);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_dragFactor = %.9ff;\n", (double)pArg1->f68);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_liftFactor = %.9ff;\n", (double)pArg1->f6C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_density = %.9ff;\n", (double)pArg1->f40);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_categoryBits = %#x;\n", pArg1->n80);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_includeMask = %#x;\n", pArg1->n82);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_groupIndex = %d;\n", pArg1->n84);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_isSensor = bool(%d);\n", pArg1->n99);
        void* pLocal1 = &pArg2->n640;
        Object_14183A460_2* pLocal2 = (Object_14183A460_2*)sub_0000000141848B20(pLocal1, pArg1->n24);
        __m128 nLocal3 = pLocal2->n00;
        __m128 nLocal4 = nLocal3;
        double fLocal5 = (double)bcGetZ(&nLocal4);
        __m128 nLocal6 = nLocal3;
        double fLocal7 = (double)bcGetY(&nLocal6);
        __m128 nLocal8 = nLocal3;
        double fLocal9 = (double)bcGetX(&nLocal8);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_localPosition = bcVecSet(%.9ff, %.9ff, %.9ff);\n", fLocal9, fLocal7, fLocal5);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_radius = %.9ff;\n", (double)pLocal2->f10);
        break;
    }
    case 1:
    {
        sub_0000000140905B70(pArg5, (void*)"    dmCapsuleDef fixtureDef;\n");
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_friction = %.9ff;\n", (double)pArg1->f4C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_restitution = %.9ff;\n", (double)pArg1->f50);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_rollingResistance = %.9ff;\n", (double)pArg1->f54);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionFactor = %.9ff;\n", (double)pArg1->f5C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionLiftFactor = %.9ff;\n", (double)pArg1->f60);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_windFactor = %.9ff;\n", (double)pArg1->f64);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_dragFactor = %.9ff;\n", (double)pArg1->f68);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_liftFactor = %.9ff;\n", (double)pArg1->f6C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_density = %.9ff;\n", (double)pArg1->f40);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_categoryBits = %#x;\n", pArg1->n80);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_includeMask = %#x;\n", pArg1->n82);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_groupIndex = %d;\n", pArg1->n84);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_isSensor = bool(%d);\n", pArg1->n99);
        void* pLocal10 = &pArg2->n658;
        Object_14183A460_3* pLocal11 = (Object_14183A460_3*)sub_00000001418488E0(pLocal10, pArg1->n24);
        __m128 nLocal12 = pLocal11->n00;
        __m128 nLocal13 = pLocal11->n10;
        __m128 nLocal14 = nLocal12;
        double fLocal15 = (double)bcGetZ(&nLocal14);
        __m128 nLocal16 = nLocal12;
        double fLocal17 = (double)bcGetY(&nLocal16);
        __m128 nLocal18 = nLocal12;
        double fLocal19 = (double)bcGetX(&nLocal18);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_p1 = bcVecSet(%.9ff, %.9ff, %.9ff);\n", fLocal19, fLocal17, fLocal15);
        __m128 nLocal20 = nLocal13;
        double fLocal21 = (double)bcGetZ(&nLocal20);
        __m128 nLocal22 = nLocal13;
        double fLocal23 = (double)bcGetY(&nLocal22);
        __m128 nLocal24 = nLocal13;
        double fLocal25 = (double)bcGetX(&nLocal24);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_p2 = bcVecSet(%.9ff, %.9ff, %.9ff);\n", fLocal25, fLocal23, fLocal21);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_radius = %.9ff;\n", (double)pLocal11->f20);
        break;
    }
    case 2:
    {
        sub_0000000140905B70(pArg5, (void*)"    dmPolytopeDef fixtureDef;\n");
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_friction = %.9ff;\n", (double)pArg1->f4C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_restitution = %.9ff;\n", (double)pArg1->f50);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_rollingResistance = %.9ff;\n", (double)pArg1->f54);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionFactor = %.9ff;\n", (double)pArg1->f5C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_explosionLiftFactor = %.9ff;\n", (double)pArg1->f60);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_windFactor = %.9ff;\n", (double)pArg1->f64);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_dragFactor = %.9ff;\n", (double)pArg1->f68);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_liftFactor = %.9ff;\n", (double)pArg1->f6C);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_density = %.9ff;\n", (double)pArg1->f40);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_categoryBits = %#x;\n", pArg1->n80);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_includeMask = %#x;\n", pArg1->n82);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_filter.m_groupIndex = %d;\n", pArg1->n84);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_isSensor = bool(%d);\n", pArg1->n99);
        void* pLocal26 = &pArg2->n670;
        void* pLocal27 = sub_0000000141848AB0(pLocal26, pArg1->n24);
        int nLocal28 = sub_0000000141830830(pLocal27);
        void* pLocal29 = sub_000000014184C560(pLocal27);
        sub_0000000140905B70(pArg5, (void*)"    bcVec4A vertices[%d];\n", nLocal28);
        int nLocal30 = 0;
        for (; nLocal30 < nLocal28; ++nLocal30)
        {
            __m128 nLocal31 = ((__m128*)pLocal29)[nLocal30];
            __m128 nLocal32 = nLocal31;
            double fLocal33 = (double)bcGetZ(&nLocal32);
            __m128 nLocal34 = nLocal31;
            double fLocal35 = (double)bcGetY(&nLocal34);
            __m128 nLocal36 = nLocal31;
            double fLocal37 = (double)bcGetX(&nLocal36);
            sub_0000000140905B70(pArg5, (void*)"    vertices[%d] = bcVecSet(%.9ff, %.9ff, %.9ff);\n", nLocal30, fLocal37, fLocal35, fLocal33);
        }
        sub_0000000140905B70(pArg5, (void*)"    dmPolytopeData data;\n");
        sub_0000000140905B70(pArg5, (void*)"    dmCreatePolytope(&data, vertices, %d);\n", nLocal28);
        sub_0000000140905B70(pArg5, (void*)"    fixtureDef.m_polytope = &data;\n");
        break;
    }
    default:
        sub_000000014183B070((Object_14183B070*)pArg1, (Object_14183B070_1*)pArg2, nArg4, pArg5);
    }
    if (pArg1->n98 == 1)
    {
        sub_0000000140905B70(pArg5, (void*)"    dmBody_CreateFixture(bodies[%d], &fixtureDef);\n", nArg3);
    }
    else
    {
        sub_0000000140905B70(pArg5, (void*)"    dmPhantom_CreateFixture(phantoms[%d], &fixtureDef);\n", nArg3);
    }
    if (pArg1->n20 == 2)
    {
        sub_0000000140905B70(pArg5, (void*)"    dmDestroyPolytope(&data);\n");
    }
}
