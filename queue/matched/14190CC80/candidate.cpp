// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14190CC80;
struct Object_14190CC80
{
    char _unk0x00[0xD2];
    unsigned char nD2;                      // 0xD2
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70

// 0x000000014190CC80
int sub_000000014190CC80(void* pArg1, Object_14190CC80* pArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000140905B70(pArg5, (void*)"  dmEmptyJointDef def;\n");
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdA = bodies[%d];\n", nArg3);
    sub_0000000140905B70(pArg5, (void*)"  def.m_bodyIdB = bodies[%d];\n", nArg4);
    sub_0000000140905B70(pArg5, (void*)"  def.m_collideConnected = bool(%d);\n", pArg2->nD2);
    return sub_0000000140905B70(pArg5, (void*)"  dmWorld_CreateJoint(m_worldId, &def);\n");
}
