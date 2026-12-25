// One of the skill data's lookups, in its third mode.
struct Object_1401B5340;
int sub_00000001409DCF00(unsigned char nVersion, Object_1401B5340* hUnit, int nSkillId, int nSkillLevel, short* pArg5, int nMode);   // 0x00000001409DCF00

// 0x0000000140DEA920
int sub_0000000140DEA920(unsigned char nVersion, Object_1401B5340* hUnit, int nSkillId, int nSkillLevel, short* pArg5)
{
    return sub_00000001409DCF00(nVersion, hUnit, nSkillId, nSkillLevel, pArg5, 3);
}
