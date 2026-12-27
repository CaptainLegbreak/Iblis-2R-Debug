// Sets the event of an aura's or periodic skill's next pulse.
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF8520(D2GameStrc*, UNIT*, const D2SkillsTxt*, int, int);   // 0x0000000140BF8520
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140BFBD50
int sub_0000000140BFBD50(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nSkillId, int nSkillLevel, int nParam3)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!(ptSkillsTxt->an24[0] & gdwBitMasks[6]) && !(ptSkillsTxt->an24[0] & gdwBitMasks[5]))
        return 0;
    int nExpireFrame = sub_0000000140BF8520(ptGame, hUnit, ptSkillsTxt, nSkillId, nSkillLevel);
    EVENT_DeleteEvent(ptGame, hUnit, 9, nParam1);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 9, nExpireFrame, nParam1, nSkillId, nParam3);
    return 1;
}
