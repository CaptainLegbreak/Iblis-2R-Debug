// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141866D50;
struct Object_141866D50_1;
struct Object_141866D50_2;
struct Object_141866D50_3;
struct Object_141866D50
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x108];
    int n158;                           // 0x158
    char _unk0x15C[0x10];
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    char _unk0x17C[0x30];
    char n1AC;                          // 0x1AC
    unsigned char n1AD;                 // 0x1AD
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
    char _unk0x1B0[0x2];
    unsigned char n1B2;                 // 0x1B2
    char _unk0x1B3[0x2];
    unsigned char n1B5;                 // 0x1B5
};
struct Object_141866D50_1
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141866D50_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141866D50_3
{
    char _unk0x00[0x82];
    unsigned short n82;                 // 0x82
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
float bcGetW(void*);   // 0x0000000141802A90
void sub_000000014183A460(void*, void*, int, unsigned short, void*);   // 0x000000014183A460
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x0000000141866D50
void sub_0000000141866D50(Object_141866D50* pArg1, Object_141866D50_1* pArg2, int nArg3, unsigned short nArg4, void* pArg5)
{
    __m128 nLocal1 = pArg1->n20;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = pArg1->n30;
    __m128 nLocal4 = pArg1->n40;
    __m128 nLocal5 = nLocal2;
    double fLocal6 = (double)bcGetZ(&nLocal5);
    __m128 nLocal7 = nLocal2;
    double fLocal8 = (double)bcGetY(&nLocal7);
    __m128 nLocal9 = nLocal2;
    double fLocal10 = (double)bcGetX(&nLocal9);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A p = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal10, fLocal8, fLocal6);
    __m128 nLocal11 = nLocal1;
    double fLocal12 = (double)bcGetW(&nLocal11);
    __m128 nLocal13 = nLocal1;
    double fLocal14 = (double)bcGetZ(&nLocal13);
    __m128 nLocal15 = nLocal1;
    double fLocal16 = (double)bcGetY(&nLocal15);
    __m128 nLocal17 = nLocal1;
    double fLocal18 = (double)bcGetX(&nLocal17);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A q = bcVecSet(%#.9gf, %#.9gf, %#.9gf, %#.9gf);\n", fLocal18, fLocal16, fLocal14, fLocal12);
    __m128 nLocal19 = nLocal3;
    double fLocal20 = (double)bcGetZ(&nLocal19);
    __m128 nLocal21 = nLocal3;
    double fLocal22 = (double)bcGetY(&nLocal21);
    __m128 nLocal23 = nLocal3;
    double fLocal24 = (double)bcGetX(&nLocal23);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A v = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal24, fLocal22, fLocal20);
    __m128 nLocal25 = nLocal4;
    double fLocal26 = (double)bcGetZ(&nLocal25);
    __m128 nLocal27 = nLocal4;
    double fLocal28 = (double)bcGetY(&nLocal27);
    __m128 nLocal29 = nLocal4;
    double fLocal30 = (double)bcGetX(&nLocal29);
    sub_0000000140905B70(pArg5, (void*)"bcVec4A w = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal30, fLocal28, fLocal26);
    sub_0000000140905B70(pArg5, (void*)"p = bcTransformPoint(wxf, p);\n");
    sub_0000000140905B70(pArg5, (void*)"q = bcMulQQ(wxf.q, q);\n");
    sub_0000000140905B70(pArg5, (void*)"v = bcMulQQ(wxf.q, v);\n");
    sub_0000000140905B70(pArg5, (void*)"w = bcMulQQ(wxf.q, w);\n");
    sub_0000000140905B70(pArg5, (void*)"  dmBodyDef bodyDef;\n");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_angularDamping = %#.9gf;\n", (double)pArg1->f174);
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_linearDamping = %#.9gf;\n", (double)pArg1->f170);
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_bodyType = dmBodyType(%d);\n", pArg1->n1AC);
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_gravityScale = %#.9gf;\n", (double)pArg1->f16C);
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_inertiaScale = %#.9gf;\n", (double)pArg1->f178);
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_position = p;\n");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_quaternion = q;\n");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_enableSleeping = %s;\n", pArg1->n1AD ? (void*)"true" : (void*)"false");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_isAwake = %s;\n", pArg1->n1AE ? (void*)"true" : (void*)"false");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_isEnabled = %s;\n", pArg1->n1AF ? (void*)"true" : (void*)"false");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_isBullet = %s;\n", pArg1->n1B2 ? (void*)"true" : (void*)"false");
    sub_0000000140905B70(pArg5, (void*)"  bodyDef.m_allowFastRotation = %s;\n", pArg1->n1B5 ? (void*)"true" : (void*)"false");
    sub_0000000140905B70(pArg5, (void*)"  bodies[%d] = dmWorld_CreateBody(m_worldId, &bodyDef);\n", nArg3);
    __m128 nLocal31 = nLocal3;
    double fLocal32 = (double)bcGetZ(&nLocal31);
    __m128 nLocal33 = nLocal3;
    double fLocal34 = (double)bcGetY(&nLocal33);
    __m128 nLocal35 = nLocal3;
    double fLocal36 = (double)bcGetX(&nLocal35);
    sub_0000000140905B70(pArg5, (void*)"  dmBody_SetLinearVelocity(bodies[%d], bcVecSet(%#.9gf, %#.9gf, %#.9gf));\n", nArg3, fLocal36, fLocal34, fLocal32);
    __m128 nLocal37 = nLocal4;
    double fLocal38 = (double)bcGetZ(&nLocal37);
    __m128 nLocal39 = nLocal4;
    double fLocal40 = (double)bcGetY(&nLocal39);
    __m128 nLocal41 = nLocal4;
    double fLocal42 = (double)bcGetX(&nLocal41);
    sub_0000000140905B70(pArg5, (void*)"  dmBody_SetAngularVelocity(bodies[%d], bcVecSet(%#.9gf, %#.9gf, %#.9gf));\n", nArg3, fLocal42, fLocal40, fLocal38);
    int nLocal43 = pArg1->n158;
    void* pLocal44;
    for (; nLocal43 != -1; pLocal44 = &pArg2->n628, nLocal43 = ((Object_141866D50_2*)sub_0000000141848950(pLocal44, nLocal43))->n3C)
    {
        void* pLocal45 = &pArg2->n628;
        Object_141866D50_3* pLocal46 = (Object_141866D50_3*)sub_0000000141848950(pLocal45, nLocal43);
        if (!(pLocal46->n82 & nArg4))
        {
            continue;
        }
        sub_0000000140905B70(pArg5, (void*)"  {\n");
        sub_000000014183A460(pLocal46, pArg2, nArg3, nArg4, pArg5);
        sub_0000000140905B70(pArg5, (void*)"  }\n");
    }
}
