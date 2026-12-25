// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14190B4F0;
struct Object_14190B4F0_1;
struct Object_14190B4F0
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_14190B4F0_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0xD0];
    float f100;                         // 0x100
    float f104;                         // 0x104
    float f108;                         // 0x108
    float f10C;                         // 0x10C
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70

// 0x000000014190B4F0
int sub_000000014190B4F0(Object_14190B4F0_1* pArg1, Object_14190B4F0* pArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000140905B70(pArg5, (void*)"  dmDistanceJointDef def;\n");
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdA = bodies[%d];\n", nArg3);
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdB = bodies[%d];\n", nArg4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_collideConnected = bool(%d); \n", pArg2->nD2);
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = nLocal1;
    double fLocal3 = (double)bcGetZ(&nLocal2);
    __m128 nLocal4 = nLocal1;
    double fLocal5 = (double)bcGetY(&nLocal4);
    __m128 nLocal6 = nLocal1;
    double fLocal7 = (double)bcGetX(&nLocal6);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localAnchorA = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal7, fLocal5, fLocal3);
    __m128 nLocal8 = pArg1->n20;
    __m128 nLocal9 = nLocal8;
    double fLocal10 = (double)bcGetZ(&nLocal9);
    __m128 nLocal11 = nLocal8;
    double fLocal12 = (double)bcGetY(&nLocal11);
    __m128 nLocal13 = nLocal8;
    double fLocal14 = (double)bcGetX(&nLocal13);
    sub_0000000140905B70(pArg5, (void*)"  def.m_localAnchorB = bcVecSet(%#.9gf, %#.9gf, %#.9gf);\n", fLocal14, fLocal12, fLocal10);
    sub_0000000140905B70(pArg5, (void*)"  def.m_minDistance = %#.9gf;\n", (double)pArg1->f100);
    sub_0000000140905B70(pArg5, (void*)"  def.m_maxDistance = %#.9gf;\n", (double)pArg1->f104);
    sub_0000000140905B70(pArg5, (void*)"  def.m_hertz = %#.9gf;\n", (double)pArg1->f108);
    sub_0000000140905B70(pArg5, (void*)"  def.m_dampingRatio = %#.9gf;\n", (double)pArg1->f10C);
    return sub_0000000140905B70(pArg5, (void*)"  dmWorld_CreateJoint(m_worldId, &def);\n");
}
