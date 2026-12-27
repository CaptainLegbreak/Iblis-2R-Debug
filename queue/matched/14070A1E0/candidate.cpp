// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x180];
    int dwPeriodicDelayCalc;            // 0x180
};

int sub_0000000140571070(int);   // 0x0000000140571070
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014070A1E0
int sub_000000014070A1E0(unsigned char nArg1, int nArg2, UNIT* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6)
{
    unsigned int nLocal1 = sub_0000000140571070(sub_0000000140AE7590(nArg1, pArg3, pArg4->dwPeriodicDelayCalc, nArg5, nArg6));
    nLocal1 = nLocal1 > 5 ? nLocal1 : 5;
    nLocal1 *= 40;
    return (nArg2 + nLocal1 - 1) / nLocal1 * nLocal1 + 1;
}
