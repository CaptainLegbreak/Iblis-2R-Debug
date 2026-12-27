// The frame an aura's next pulse ends: the next multiple of its delay, at least 5 frames.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x180];
    int dwPeriodicDelayCalc;                // 0x180
};

int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF8520
int sub_0000000140BF8520(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    int nDelay = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwPeriodicDelayCalc, nSkillId, nSkillLevel);
    nDelay = nDelay > 5 ? nDelay : 5;
    return (ptGame->nFrame + nDelay - 1) / nDelay * nDelay + 1;
}
