// One of the skill data's lookups, in its third mode.
struct UNIT;
int sub_00000001409DCF00(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5, int nMode);   // 0x00000001409DCF00
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DEA920
int sub_0000000140DEA920(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5)
{
    return sub_00000001409DCF00(nVersion, hUnit, nSkillId, nSkillLevel, pArg5, 3);
}
