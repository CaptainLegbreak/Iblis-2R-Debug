// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141932C50;
struct Object_141932C50_1;
struct Object_141932C50
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_141932C50_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x1A0];
    float f1F0;                         // 0x1F0
    float f1F4;                         // 0x1F4
    float f1F8;                         // 0x1F8
    float f1FC;                         // 0x1FC
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
float bcGetW(void*);   // 0x0000000141802A90

// 0x0000000141932C50
int sub_0000000141932C50(Object_141932C50_1* pArg1, Object_141932C50* pArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000140905B70(pArg5, (void*)"  dmWeldJointDef def;\n");
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdA = bodies[%d];\n", nArg3);
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdB = bodies[%d];\n", nArg4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_collideConnected = bool(%d);\n", pArg2->nD2);
    __m128 nLocal1 = pArg1->n20;
    __m128 nLocal2 = pArg1->n10;
    __m128 nLocal3 = nLocal1;
    double fLocal4 = (double)bcGetW(&nLocal3);
    __m128 nLocal5 = nLocal1;
    double fLocal6 = (double)bcGetZ(&nLocal5);
    __m128 nLocal7 = nLocal1;
    double fLocal8 = (double)bcGetY(&nLocal7);
    __m128 nLocal9 = nLocal1;
    double fLocal10 = (double)bcGetX(&nLocal9);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localFrameA.q = bcVecSet(%#.9gf, %#.9gf, %#.9gf, %#.9gf);\n", fLocal10, fLocal8, fLocal6, fLocal4);
    __m128 nLocal11 = nLocal2;
    double fLocal12 = (double)bcGetZ(&nLocal11);
    __m128 nLocal13 = nLocal2;
    double fLocal14 = (double)bcGetY(&nLocal13);
    __m128 nLocal15 = nLocal2;
    double fLocal16 = (double)bcGetX(&nLocal15);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localFrameA.p = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal16, fLocal14, fLocal12);
    __m128 nLocal17 = pArg1->n40;
    __m128 nLocal18 = pArg1->n30;
    __m128 nLocal19 = nLocal17;
    double fLocal20 = (double)bcGetW(&nLocal19);
    __m128 nLocal21 = nLocal17;
    double fLocal22 = (double)bcGetZ(&nLocal21);
    __m128 nLocal23 = nLocal17;
    double fLocal24 = (double)bcGetY(&nLocal23);
    __m128 nLocal25 = nLocal17;
    double fLocal26 = (double)bcGetX(&nLocal25);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localFrameB.q = bcVecSet(%#.9gf, %#.9gf, %#.9gf, %#.9gf);\n", fLocal26, fLocal24, fLocal22, fLocal20);
    __m128 nLocal27 = nLocal18;
    double fLocal28 = (double)bcGetZ(&nLocal27);
    __m128 nLocal29 = nLocal18;
    double fLocal30 = (double)bcGetY(&nLocal29);
    __m128 nLocal31 = nLocal18;
    double fLocal32 = (double)bcGetX(&nLocal31);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localFrameB.p = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal32, fLocal30, fLocal28);
    sub_0000000140905B70(pArg5, (void*)"  def.m_angularFrequencyHz = %#.9gf;\n", (double)pArg1->f1F0);
    sub_0000000140905B70(pArg5, (void*)"  def.m_linearFrequencyHz = %#.9gf;\n", (double)pArg1->f1F8);
    sub_0000000140905B70(pArg5, (void*)"  def.m_angularDampingRatio = %#.9gf;\n", (double)pArg1->f1F4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_linearDampingRatio = %#.9gf;\n", (double)pArg1->f1FC);
    return sub_0000000140905B70(pArg5, (void*)"  dmWorld_CreateJoint(m_worldId, &def);\n");
}
