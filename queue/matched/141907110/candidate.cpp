// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141907110;
struct Object_141907110_1;
struct Object_141907110
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_141907110_1
{
    char _unk0x00[0x58];
    float f58;                          // 0x58
    float f5C;                          // 0x5C
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70

// 0x0000000141907110
int sub_0000000141907110(Object_141907110_1* pArg1, Object_141907110* pArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000140905B70(pArg5, (void*)"  dmPositionJointDef def;\n");
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdA = bodies[%d];\n", nArg3);
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdB = bodies[%d];\n", nArg4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_collideConnected = bool(%d);\n", pArg2->nD2);
    sub_0000000140905B70(pArg5, (void*)"  def.m_linearFrequencyHz = %#.9gf;\n", (double)pArg1->f58);
    sub_0000000140905B70(pArg5, (void*)"  def.m_linearDampingRatio = %#.9gf;\n", (double)pArg1->f5C);
    return sub_0000000140905B70(pArg5, (void*)"  dmWorld_CreateJoint(m_worldId, &def);\n");
}
