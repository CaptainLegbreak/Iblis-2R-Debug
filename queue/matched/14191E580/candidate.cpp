// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14191E580;
struct Object_14191E580_1;
struct Object_14191E580
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_14191E580_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x250];
    float f2A0;                         // 0x2A0
    float f2A4;                         // 0x2A4
    char n2A8;                          // 0x2A8
    char _unk0x2A9[0x3];
    float f2AC;                         // 0x2AC
    char _unk0x2B0[0xC];
    char n2BC;                          // 0x2BC
    char _unk0x2BD[0x3];
    float f2C0;                         // 0x2C0
    float f2C4;                         // 0x2C4
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
float bcGetW(void*);   // 0x0000000141802A90

// 0x000000014191E580
int sub_000000014191E580(Object_14191E580_1* pArg1, Object_14191E580* pArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000140905B70(pArg5, (void*)"  dmRevoluteJointDef def;\n");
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
    sub_0000000140905B70(pArg5, (void*)"  def.m_lowerAngle = %#.9gf;\n", (double)pArg1->f2C0);
    sub_0000000140905B70(pArg5, (void*)"  def.m_upperAngle = %#.9gf;\n", (double)pArg1->f2C4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_motorMode = dmMotorMode(%d);\n", pArg1->n2A8);
    sub_0000000140905B70(pArg5, (void*)"  def.m_maxMotorTorque = %#.9gf;\n", (double)pArg1->f2AC);
    sub_0000000140905B70(pArg5, (void*)"  def.m_enableLimit = bool(%d);\n", pArg1->n2BC != 0);
    sub_0000000140905B70(pArg5, (void*)"  def.m_motorFrequencyHz = %#.9gf;\n", (double)pArg1->f2A0);
    sub_0000000140905B70(pArg5, (void*)"  def.m_motorDampingRatio = %#.9gf;\n", (double)pArg1->f2A4);
    return sub_0000000140905B70(pArg5, (void*)"  dmWorld_CreateJoint(m_worldId, &def);\n");
}
